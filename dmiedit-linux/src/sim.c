/* sim.c - emulator of the AMI firmware side of the DMI-edit SMI interface
 *
 * The emulator owns a fake physical address space and an SMBIOS table.  It
 * decodes SMIs the way AMI SMM code is expected to (per the PnP BIOS SMBIOS
 * interface, functions 50h/51h/52h, plus AMI's 64-bit 58h/59h/5Ah via AL=53h
 * and the SMM comm-buffer allocator via the "UEFI" ACPI table), and records
 * protocol violations instead of silently tolerating them.
 *
 * It is deliberately strict: wrong function/AL pairing, pointers that do not
 * resolve into mapped memory, wrong DMI selector, buffers outside the
 * firmware comm region (strict mode) all return error codes.
 */
#include "backend.h"
#include "pnp.h"
#include "sim.h"
#include "smbios.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIM_MAGIC "DMISIM03"

/* fake physical layout */
#define PH_HDR      0x7A000000ull   /* comm header page */
#define PH_HDR_V1   0x7A002000ull   /* v1: header returned in ESI */
#define PH_DATA     0x7A010000ull   /* firmware comm buffer (0x11000) */
#define PH_DMA_LO   0x00200000ull   /* legacy buffer, below 4 GiB */
#define PH_DMA_HI   0x120000000ull  /* legacy buffer, above 4 GiB */
#define STORAGE_BASE 0x000E0000u

typedef struct { uint64_t phys; size_t size; uint8_t *mem; int live; } region;

typedef struct {
    char path[512];
    int verbose;
    sim_config cfg;
    uint8_t *table;
    size_t tlen;
    uint32_t smi_count, write_count;
    region hdr, hdr_v1, data, dma;
    int data_allocated;
    int dirty;
} sim_priv;

#define SV(...) do { if (s->verbose) fprintf(stderr, "[sim] " __VA_ARGS__); } while (0)

void sim_default_config(sim_config *c)
{
    memset(c, 0, sizeof *c);
    c->sec_version = 2;
    c->swsmi = 0xD9;
    c->pnp32 = 1;
    c->pnp64 = 1;
    c->strict = 1;
    c->smi_port = 0xB2;
    c->locked_type = 0xffff;
}

/* ------------------------------------------------------------ persistence */

static int write_state(const char *path, const sim_config *cfg, const uint8_t *t, size_t len,
                       uint32_t smis, uint32_t writes)
{
    FILE *f = fopen(path, "wb");
    if (!f) { perror(path); return -1; }
    uint32_t l32 = (uint32_t)len;
    int ok = fwrite(SIM_MAGIC, 1, 8, f) == 8 &&
             fwrite(cfg, sizeof *cfg, 1, f) == 1 &&
             fwrite(&smis, 4, 1, f) == 1 && fwrite(&writes, 4, 1, f) == 1 &&
             fwrite(&l32, 4, 1, f) == 1 && fwrite(t, 1, len, f) == len;
    return (fclose(f) == 0 && ok) ? 0 : -1;
}

static int read_state(const char *path, sim_config *cfg, uint8_t **t, size_t *len,
                      uint32_t *smis, uint32_t *writes)
{
    FILE *f = fopen(path, "rb");
    if (!f) { perror(path); return -1; }
    char magic[8];
    uint32_t l32;
    if (fread(magic, 1, 8, f) != 8 || memcmp(magic, SIM_MAGIC, 8) ||
        fread(cfg, sizeof *cfg, 1, f) != 1 || fread(smis, 4, 1, f) != 1 ||
        fread(writes, 4, 1, f) != 1 || fread(&l32, 4, 1, f) != 1 || l32 > (1u << 24)) {
        fprintf(stderr, "%s: not a simulator state file\n", path);
        fclose(f);
        return -1;
    }
    *t = malloc(l32 ? l32 : 1);
    *len = fread(*t, 1, l32, f);
    fclose(f);
    return *len == l32 ? 0 : -1;
}

int sim_create(const char *state_file, const uint8_t *table, size_t len, const sim_config *cfg)
{
    return write_state(state_file, cfg, table, len, 0, 0);
}

int sim_load_table(const char *state_file, uint8_t **table, size_t *len,
                   uint32_t *smi_count, uint32_t *write_count)
{
    sim_config cfg;
    uint32_t a, b;
    if (read_state(state_file, &cfg, table, len, &a, &b) != 0) return -1;
    if (smi_count) *smi_count = a;
    if (write_count) *write_count = b;
    return 0;
}

int sim_save(backend *be)
{
    sim_priv *s = be->priv;
    if (!s->dirty) return 0;
    s->dirty = 0;
    return write_state(s->path, &s->cfg, s->table, s->tlen, s->smi_count, s->write_count);
}

/* ------------------------------------------------------------ phys memory */

static region *find_region(sim_priv *s, uint64_t phys, size_t len)
{
    region *rs[] = { &s->hdr, &s->hdr_v1, &s->data, &s->dma };
    for (size_t i = 0; i < sizeof rs / sizeof rs[0]; i++) {
        region *r = rs[i];
        if (!r->live || !r->mem) continue;
        if (phys >= r->phys && phys + len <= r->phys + r->size) return r;
    }
    return NULL;
}

static uint8_t *pmem(sim_priv *s, uint64_t phys, size_t len)
{
    region *r = find_region(s, phys, len);
    return r ? r->mem + (phys - r->phys) : NULL;
}

static volatile uint8_t *sim_map(backend *be, uint64_t phys, size_t len)
{
    sim_priv *s = be->priv;
    uint8_t *p = pmem(s, phys, len);
    if (!p) fprintf(stderr, "[sim] map of unbacked phys %#llx+%#zx\n", (unsigned long long)phys, len);
    return p;
}

static void sim_unmap(backend *be, volatile uint8_t *p, size_t len) { (void)be; (void)p; (void)len; }

static int sim_alloc_dma(backend *be, size_t len, uint64_t *phys, volatile uint8_t **virt)
{
    sim_priv *s = be->priv;
    s->dma.phys = s->cfg.legacy_high ? PH_DMA_HI : PH_DMA_LO;
    s->dma.size = len;
    s->dma.mem = calloc(1, len);
    s->dma.live = 1;
    *phys = s->dma.phys;
    *virt = s->dma.mem;
    return 0;
}

static void sim_free_dma(backend *be, volatile uint8_t *v, size_t len)
{
    sim_priv *s = be->priv;
    (void)v; (void)len;
    free(s->dma.mem);
    s->dma.mem = NULL;
    s->dma.live = 0;
}

/* ------------------------------------------------------------ ACPI tables */

static void acpi_hdr(uint8_t *t, const char *sig, uint32_t len)
{
    memcpy(t, sig, 4);
    for (int i = 0; i < 4; i++) t[4 + i] = (uint8_t)(len >> (8 * i));
    t[8] = 1;
    memcpy(t + 10, "DMISIM", 6);
    memcpy(t + 16, "SIMTABLE", 8);
}

static void acpi_csum(uint8_t *t, uint32_t len)
{
    uint8_t sum = 0;
    t[9] = 0;
    for (uint32_t i = 0; i < len; i++) sum = (uint8_t)(sum + t[i]);
    t[9] = (uint8_t)(0 - sum);
}

static int sim_read_acpi(backend *be, const char *sig, int instance, uint8_t **buf, size_t *len)
{
    sim_priv *s = be->priv;
    if (instance != 0) return -1;
    if (!strcmp(sig, "FACP")) {
        uint32_t l = 0x114;
        uint8_t *t = calloc(1, l);
        acpi_hdr(t, "FACP", l);
        t[0x30] = (uint8_t)s->cfg.smi_port;
        t[0x31] = (uint8_t)(s->cfg.smi_port >> 8);
        acpi_csum(t, l);
        *buf = t; *len = l;
        return 0;
    }
    if (!strcmp(sig, "UEFI") && s->cfg.sec_version) {
        uint32_t l = 0x48;
        uint8_t *t = calloc(1, l);
        acpi_hdr(t, "UEFI", l);
        memcpy(t + 0x24, AMI_SMM_COMM_GUID, 16);
        t[0x34] = 0x36;                                 /* DataOffset */
        t[0x36] = (uint8_t)s->cfg.sec_version;
        for (int i = 0; i < 8; i++) t[0x38 + i] = (uint8_t)(PH_HDR >> (8 * i));
        t[0x40] = s->cfg.swsmi;
        acpi_csum(t, l);
        *buf = t; *len = l;
        return 0;
    }
    return -1;
}

/* ------------------------------------------------------------ SMBIOS store */

static int find_struct(sim_priv *s, uint16_t handle, size_t *off, size_t *size, uint16_t *next)
{
    size_t o = 0;
    smb_struct st;
    int first = 1, found = 0;
    while (smb_next(s->table, s->tlen, &o, &st) == 1) {
        if (found) { *next = st.handle; return 0; }
        if ((handle == 0 && first) || st.handle == handle) {
            *off = (size_t)(st.data - s->table);
            *size = st.total;
            found = 1;
            if (st.type == 127) { *next = 0xFFFF; return 0; }
        }
        first = 0;
    }
    if (found) { *next = 0xFFFF; return 0; }
    return -1;
}

static uint16_t max_struct_size(sim_priv *s)
{
    size_t o = 0, m = 0;
    smb_struct st;
    while (smb_next(s->table, s->tlen, &o, &st) == 1)
        if (st.total > m) m = st.total;
    return (uint16_t)m;
}

static uint16_t count_structs(sim_priv *s)
{
    size_t o = 0;
    uint16_t n = 0;
    smb_struct st;
    while (smb_next(s->table, s->tlen, &o, &st) == 1) n++;
    return n;
}

/* Replace structure at [off, off+oldsz) with new bytes. */
static void splice(sim_priv *s, size_t off, size_t oldsz, const uint8_t *nb, size_t nsz)
{
    size_t nl = s->tlen - oldsz + nsz;
    uint8_t *t = malloc(nl);
    memcpy(t, s->table, off);
    memcpy(t + off, nb, nsz);
    memcpy(t + off + nsz, s->table + off + oldsz, s->tlen - off - oldsz);
    free(s->table);
    s->table = t;
    s->tlen = nl;
}

static int set_string(sim_priv *s, size_t off, size_t sz, uint8_t idx, const char *val)
{
    smb_struct st;
    size_t o = off;
    smb_next(s->table, s->tlen, &o, &st);
    int n = smb_string_count(&st);
    if (idx == 0 || idx > n) return 0x84;
    uint8_t *nb = malloc(sz + strlen(val) + 4);
    size_t w = st.len;
    memcpy(nb, st.data, st.len);
    const char *p = (const char *)st.data + st.len;
    for (int i = 1; i <= n; i++) {
        size_t l = strlen(p);
        const char *src = (i == idx) ? val : p;
        size_t sl = strlen(src);
        memcpy(nb + w, src, sl + 1);
        w += sl + 1;
        p += l + 1;
    }
    nb[w++] = 0;
    splice(s, off, sz, nb, w);
    free(nb);
    return 0;
}

/* Apply one SET_STRUCTURE change packet. */
static int apply_change(sim_priv *s, const uint8_t *pkt, int commit)
{
    uint8_t cmd = pkt[0], fo = pkt[1];
    uint32_t mask = (uint32_t)(pkt[2] | (pkt[3] << 8) | (pkt[4] << 16) | ((uint32_t)pkt[5] << 24));
    uint32_t val = (uint32_t)(pkt[6] | (pkt[7] << 8) | (pkt[8] << 16) | ((uint32_t)pkt[9] << 24));
    uint16_t dlen = (uint16_t)(pkt[10] | (pkt[11] << 8));
    uint8_t type = pkt[0x0c];
    uint16_t handle = (uint16_t)(pkt[0x0e] | (pkt[0x0f] << 8));
    size_t off, sz;
    uint16_t next;
    if (find_struct(s, handle, &off, &sz, &next) != 0) return 0x83;
    uint8_t *st = s->table + off;
    if (st[0] != type) return 0x84;
    uint8_t len = st[1];
    SV("SET cmd=%u type=%u handle=%#x field=%#x mask=%#x val=%#x dlen=%u commit=%d\n",
       cmd, type, handle, fo, mask, val, dlen, commit);
    if (type == s->cfg.locked_type) return 0x8d;
    if (fo < 4 && cmd != CMD_ADD && cmd != CMD_DELETE) return 0x84;
    switch (cmd) {
    case CMD_BYTE:
        if (fo + 1 > len || dlen != 1) return 0x84;
        if (commit) st[fo] = (uint8_t)((st[fo] & mask) | val);
        break;
    case CMD_WORD:
        if (fo + 2 > len || dlen != 2) return 0x84;
        if (commit) {
            uint16_t o2 = (uint16_t)(st[fo] | (st[fo + 1] << 8));
            uint16_t n2 = (uint16_t)((o2 & mask) | val);
            st[fo] = (uint8_t)n2; st[fo + 1] = (uint8_t)(n2 >> 8);
        }
        break;
    case CMD_DWORD:
        if (fo + 4 > len || dlen != 4) return 0x84;
        if (commit) {
            uint32_t o4 = (uint32_t)(st[fo] | (st[fo + 1] << 8) | (st[fo + 2] << 16) | ((uint32_t)st[fo + 3] << 24));
            uint32_t n4 = (o4 & mask) | val;
            for (int i = 0; i < 4; i++) st[fo + i] = (uint8_t)(n4 >> (8 * i));
        }
        break;
    case CMD_STRING: {
        if (fo + 1 > len) return 0x84;
        if (dlen == 0 || dlen > 0x400 || pkt[0x10 + dlen - 1] != 0) return 0x84;
        uint8_t idx = st[fo];
        if (idx == 0) return 0x84;
        if (!commit) {
            smb_struct ss; size_t o = off;
            smb_next(s->table, s->tlen, &o, &ss);
            return idx <= smb_string_count(&ss) ? 0 : 0x84;
        }
        return set_string(s, off, sz, idx, (const char *)pkt + 0x10);
    }
    case CMD_BLOCK:
        if (fo + dlen > len) return 0x84;
        if (commit) memcpy(st + fo, pkt + 0x10, dlen);
        break;
    default:
        return 0x85;
    }
    return 0;
}

/* ------------------------------------------------------------ SMI handler */

static uint32_t rd32(const uint8_t *p) { return (uint32_t)(p[0] | (p[1] << 8) | (p[2] << 16) | ((uint32_t)p[3] << 24)); }
static uint64_t rd64(const uint8_t *p) { return (uint64_t)rd32(p) | ((uint64_t)rd32(p + 4) << 32); }
static void wr16(uint8_t *p, uint16_t v) { p[0] = (uint8_t)v; p[1] = (uint8_t)(v >> 8); }
static void wr32(uint8_t *p, uint32_t v) { for (int i = 0; i < 4; i++) p[i] = (uint8_t)(v >> (8 * i)); }
static void wr64(uint8_t *p, uint64_t v) { for (int i = 0; i < 8; i++) p[i] = (uint8_t)(v >> (8 * i)); }

static int handle_alloc(sim_priv *s, smi_regs *r)
{
    uint8_t *h = s->hdr.mem;
    if (s->cfg.sec_version >= 2) {
        uint32_t st = rd32(h + 0x10);
        if (st == SEC_STATUS_ALLOC) {
            if (rd32(h + 0x18) < PNP_BUFFER_SIZE) { wr32(h + 0x10, 0x80000002u); return 0; }
            s->data.live = 1;
            s->data_allocated = 1;
            wr64(h + 0x08, PH_DATA);
            wr32(h + 0x10, 0);
            r->ecx = 0;
            SV("comm buffer allocated @%#llx\n", (unsigned long long)PH_DATA);
        } else if (st == SEC_STATUS_FREE) {
            s->data.live = 0;
            s->data_allocated = 0;
            wr32(h + 0x10, 0);
            r->ecx = 0;
            SV("comm buffer freed\n");
        }
        return 0;
    }
    /* v1 / no table: status in ECX, header returned in ESI */
    int mode = s->cfg.sec_version ? 1 : s->cfg.reg_alloc;
    if (r->ecx == SEC_STATUS_ALLOC) {
        if (r->esi != SEC_BUFFER_SIZE) { SV("alloc: bad size %#x\n", r->esi); return 0; }
        SV("register alloc request, attempt %u\n", r->edi);
        if (mode == 2 && r->edi != 1) return 0;
        if (mode == 3) { r->ecx = 0; return 0; }
        if (mode == 4) { r->ecx = 0; r->esi = 0x00300000; return 0; }
        s->hdr_v1.live = 1;
        s->data.live = 1;
        s->data_allocated = 1;
        wr64(s->hdr_v1.mem + 0x08, mode == 5 ? 0x00400000 : PH_DATA);
        r->esi = (uint32_t)PH_HDR_V1;
        r->ecx = 0;
    } else if (r->ecx == SEC_STATUS_FREE) {
        s->data.live = 0;
        s->data_allocated = 0;
        r->ecx = 0;
        SV("comm buffer freed\n");
    }
    return 0;
}

static uint16_t handle_pnp(sim_priv *s, uint8_t al, smi_regs *r)
{
    int is64 = (al == PNP_SMI64_AL);
    if (is64 && !s->cfg.pnp64) return al;          /* not handled: AX unchanged */
    if (!is64 && !s->cfg.pnp32) return al;
    uint64_t bp = r->ebx | (is64 ? ((uint64_t)r->ecx << 32) : 0);
    if (s->cfg.strict && (s->cfg.sec_version || s->cfg.reg_alloc) &&
        !(s->data_allocated && bp >= PH_DATA && bp + PNP_BUFFER_SIZE <= PH_DATA + SEC_BUFFER_SIZE)) {
        SV("strict: rejecting buffer %#llx outside SMM comm buffer\n", (unsigned long long)bp);
        return 0x84;
    }
    uint8_t *b = pmem(s, bp, PNP_BUFFER_SIZE);
    if (!b) { SV("parameter block %#llx not mapped\n", (unsigned long long)bp); return 0x84; }
    uint16_t fn = (uint16_t)(b[0] | (b[1] << 8));
    SV("PnP fn %#x via AL %#x, block @%#llx\n", fn, al, (unsigned long long)bp);

#define PTR32(o) pmem(s, rd32(b + (o)), 8)
#define PTR64(o) pmem(s, rd64(b + (o)), 8)
    uint16_t dmisel = (uint16_t)(STORAGE_BASE >> 4);
    switch (fn) {
    case PNP_GET_INFO32:
    case PNP_GET_INFO64: {
        if ((fn == PNP_GET_INFO32) == is64) return 0x81;
        uint8_t *prev, *pnum, *psz, *pbase, *pss;
        if (!is64) { prev = PTR32(0x02); pnum = PTR32(0x06); psz = PTR32(0x0a); pbase = PTR32(0x0e); pss = PTR32(0x12); }
        else       { prev = PTR64(0x02); pnum = PTR64(0x0a); psz = PTR64(0x12); pbase = PTR64(0x1a); pss = PTR64(0x22); }
        if (!prev || !pnum || !psz || !pbase || !pss) return 0x84;
        *prev = 0x32;
        wr16(pnum, count_structs(s));
        wr16(psz, max_struct_size(s));
        if (is64) wr64(pbase, STORAGE_BASE); else wr32(pbase, STORAGE_BASE);
        wr16(pss, (uint16_t)(s->tlen > 0xffff ? 0xffff : s->tlen));
        return 0;
    }
    case PNP_GET_STRUCT32:
    case PNP_GET_STRUCT64: {
        if ((fn == PNP_GET_STRUCT32) == is64) return 0x81;
        uint8_t *ph, *pb;
        uint64_t pbuf_phys;
        uint16_t sel;
        if (!is64) { ph = pmem(s, rd32(b + 0x02), 2); pbuf_phys = rd32(b + 0x06); sel = (uint16_t)(b[0x0a] | (b[0x0b] << 8)); }
        else       { ph = pmem(s, rd64(b + 0x02), 2); pbuf_phys = rd64(b + 0x0a); sel = (uint16_t)(b[0x12] | (b[0x13] << 8)); }
        if (!ph) return 0x84;
        if (sel != dmisel) { SV("bad DMI selector %#x\n", sel); return 0x84; }
        uint16_t h = (uint16_t)(ph[0] | (ph[1] << 8)), next;
        size_t off, sz;
        if (find_struct(s, h, &off, &sz, &next) != 0) return 0x83;
        pb = pmem(s, pbuf_phys, sz);
        if (!pb) return 0x84;
        memcpy(pb, s->table + off, sz);
        wr16(ph, next);
        return 0;
    }
    case PNP_SET_STRUCT32:
    case PNP_SET_STRUCT64: {
        if ((fn == PNP_SET_STRUCT32) == is64) return 0x81;
        uint8_t *pd, ctl;
        uint16_t sel;
        if (!is64) { pd = pmem(s, rd32(b + 0x02), CHANGE_PKT_SIZE); ctl = b[0x0a]; sel = (uint16_t)(b[0x0b] | (b[0x0c] << 8)); }
        else       { pd = pmem(s, rd64(b + 0x02), CHANGE_PKT_SIZE); ctl = b[0x12]; sel = (uint16_t)(b[0x13] | (b[0x14] << 8)); }
        if (!pd) return 0x84;
        if (sel != dmisel) { SV("bad DMI selector %#x\n", sel); return 0x84; }
        int rc = apply_change(s, pd, ctl & 1);
        if (rc == 0 && (ctl & 1)) { s->write_count++; s->dirty = 1; }
        return (uint16_t)rc;
    }
    default:
        return 0x81;
    }
#undef PTR32
#undef PTR64
}

static int sim_smi(backend *be, uint16_t port, smi_regs *r)
{
    sim_priv *s = be->priv;
    s->smi_count++;
    s->dirty = 1;
    if (port != s->cfg.smi_port) { SV("write to port %#x ignored (SMI port is %#x)\n", port, s->cfg.smi_port); return 0; }
    uint8_t al = (uint8_t)r->eax;
    if ((s->cfg.sec_version || s->cfg.reg_alloc) && al == s->cfg.swsmi) return handle_alloc(s, r);

    /* v2: registers are taken from the comm header when status == CALL */
    uint8_t *h = s->hdr.mem;
    int mirrored = s->cfg.sec_version >= 2 && rd32(h + 0x10) == SEC_STATUS_CALL;
    smi_regs in = *r;
    if (mirrored) {
        if ((uint8_t)rd32(h + 0x18) != al) { SV("AL mismatch hdr=%#x port=%#x\n", rd32(h + 0x18), al); }
        in.eax = (uint32_t)rd64(h + 0x20); in.ebx = (uint32_t)rd64(h + 0x28);
        in.ecx = (uint32_t)rd64(h + 0x30); in.edx = (uint32_t)rd64(h + 0x38);
        in.esi = (uint32_t)rd64(h + 0x40); in.edi = (uint32_t)rd64(h + 0x48);
    }
    uint16_t ax = handle_pnp(s, al, &in);
    in.eax = (in.eax & 0xffff0000u) | ax;
    if (mirrored) {
        wr64(h + 0x20, in.eax); wr64(h + 0x28, in.ebx); wr64(h + 0x30, in.ecx);
        wr64(h + 0x38, in.edx); wr64(h + 0x40, in.esi); wr64(h + 0x48, in.edi);
        wr32(h + 0x10, 0);
        /* registers on the real CPU are left unchanged by firmware here */
    } else {
        *r = in;
    }
    return 0;
}

static int sim_fw_region(backend *be, uint64_t phys, size_t len)
{
    (void)be;
    return phys >= PH_HDR && phys + len <= PH_DATA + SEC_BUFFER_SIZE;
}

static void sim_close(backend *be)
{
    sim_priv *s = be->priv;
    sim_save(be);
    free(s->table);
    free(s->hdr.mem); free(s->hdr_v1.mem); free(s->data.mem); free(s->dma.mem);
    free(s);
    free(be);
}

backend *sim_open(const char *state_file, int verbose)
{
    sim_priv *s = calloc(1, sizeof *s);
    snprintf(s->path, sizeof s->path, "%s", state_file);
    s->verbose = verbose;
    if (read_state(state_file, &s->cfg, &s->table, &s->tlen, &s->smi_count, &s->write_count) != 0) {
        free(s);
        return NULL;
    }
    s->hdr = (region){ PH_HDR, 0x1000, calloc(1, 0x1000), s->cfg.sec_version != 0 };
    s->hdr_v1 = (region){ PH_HDR_V1, 0x1000, calloc(1, 0x1000), 0 };
    s->data = (region){ PH_DATA, SEC_BUFFER_SIZE, calloc(1, SEC_BUFFER_SIZE), 0 };
    backend *be = calloc(1, sizeof *be);
    be->name = "simulator";
    be->map = sim_map;
    be->unmap = sim_unmap;
    be->smi = sim_smi;
    be->read_acpi = sim_read_acpi;
    be->alloc_dma = sim_alloc_dma;
    be->free_dma = sim_free_dma;
    be->fw_region = sim_fw_region;
    be->close = sim_close;
    be->priv = s;
    return be;
}
