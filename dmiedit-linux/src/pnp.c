/* pnp.c - AMI PnP-SMBIOS-over-SMI protocol
 *
 * Every offset in this file was transcribed from the Ghidra decompilation of
 * AMIDEWINx64.EXE v5.27 (see docs/ for the function map).  Comments name the
 * originating function, e.g. [FUN_01025c00].
 */
#include "pnp.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const uint8_t AMI_SMM_COMM_GUID[16] = {
    0x5d, 0xb0, 0xed, 0xba, 0xce, 0xf2, 0x5b, 0x48,
    0xb4, 0x54, 0xc2, 0x51, 0x87, 0x0c, 0xde, 0xfc
};

#define V(...) do { if (c->verbose) fprintf(stderr, "[pnp] " __VA_ARGS__); } while (0)

/* ---- little-endian accessors on (possibly uncached) mapped memory ---- */
static void w8(volatile uint8_t *b, size_t o, uint8_t v) { b[o] = v; }
static void w16(volatile uint8_t *b, size_t o, uint16_t v) { b[o] = (uint8_t)v; b[o + 1] = (uint8_t)(v >> 8); }
static void w32(volatile uint8_t *b, size_t o, uint32_t v) { for (int i = 0; i < 4; i++) b[o + i] = (uint8_t)(v >> (8 * i)); }
static void w64(volatile uint8_t *b, size_t o, uint64_t v) { for (int i = 0; i < 8; i++) b[o + i] = (uint8_t)(v >> (8 * i)); }
static uint8_t r8(volatile uint8_t *b, size_t o) { return b[o]; }
static uint16_t r16(volatile uint8_t *b, size_t o) { return (uint16_t)(b[o] | (b[o + 1] << 8)); }
static uint32_t r32(volatile uint8_t *b, size_t o) { uint32_t v = 0; for (int i = 3; i >= 0; i--) v = (v << 8) | b[o + i]; return v; }
static uint64_t r64(volatile uint8_t *b, size_t o) { uint64_t v = 0; for (int i = 7; i >= 0; i--) v = (v << 8) | b[o + i]; return v; }
static void vzero(volatile uint8_t *b, size_t n) { for (size_t i = 0; i < n; i++) b[i] = 0; }
static void vcpy_to(volatile uint8_t *d, const uint8_t *s, size_t n) { for (size_t i = 0; i < n; i++) d[i] = s[i]; }
static void vcpy_from(uint8_t *d, volatile uint8_t *s, size_t n) { for (size_t i = 0; i < n; i++) d[i] = s[i]; }

/* ---------------------------------------------------------------- discovery */

/* [FUN_01028800] SMI command port = FACP offset 0x30, default 0xB2
 * [FUN_01011210]. */
int pnp_read_smi_port(backend *be, uint16_t *port)
{
    uint8_t *t = NULL;
    size_t len = 0;
    *port = 0xB2;
    if (be->read_acpi(be, "FACP", 0, &t, &len) == 0 && len >= 0x34) {
        uint16_t p = (uint16_t)(t[0x30] | (t[0x31] << 8));
        if (p) *port = p;
        free(t);
        return 0;
    }
    free(t);
    return -1;
}

/* [FUN_01032570] ACPI "UEFI" table, GUID at +0x24, then:
 *   +0x36 u16  interface version  (>=2: registers mirrored in comm header)
 *   +0x38 u64  physical address of the comm header
 *   +0x40 u32  software SMI value (0 => 0xD9)               [FUN_01032530] */
int pnp_find_sec_table(backend *be, uint16_t *version, uint64_t *hdr_phys,
                       uint8_t *swsmi)
{
    for (int inst = 0; inst < 16; inst++) {
        uint8_t *t = NULL;
        size_t len = 0;
        if (be->read_acpi(be, "UEFI", inst, &t, &len) != 0) break;
        if (len >= 0x44 && memcmp(t + 0x24, AMI_SMM_COMM_GUID, 16) == 0) {
            *version = (uint16_t)(t[0x36] | (t[0x37] << 8));
            uint64_t a = 0;
            for (int i = 7; i >= 0; i--) a = (a << 8) | t[0x38 + i];
            *hdr_phys = a;
            uint32_t s = len >= 0x44 ? (uint32_t)(t[0x40] | (t[0x41] << 8) | (t[0x42] << 16) | ((uint32_t)t[0x43] << 24)) : 0;
            *swsmi = s ? (uint8_t)s : SEC_DEFAULT_SWSMI;
            free(t);
            return 0;
        }
        free(t);
    }
    return -1;
}

/* ------------------------------------------------------------- raw SMI call */

/* [FUN_01027ba0] = [FUN_01031d00] mirror-in, [FUN_0102a170] SMI, [FUN_01031e50]
 * mirror-out.  Register mapping in the comm header (version >= 2):
 *   +0x10 status (0xC0000004 = "call")  +0x18 AL
 *   +0x20 EAX +0x28 EBX +0x30 ECX +0x38 EDX +0x40 ESI +0x48 EDI  (u64 each) */
static int do_smi(pnp_ctx *c, uint8_t al, smi_regs *r)
{
    int mirror = 0;
    r->eax = (r->eax & ~0xFFu) | al;
    if (c->hdr) {
        vcpy_to(c->hdr, c->saved_hdr, sizeof c->saved_hdr);
        uint32_t st = r32(c->hdr, 0x10);
        if (c->sec_version > 1 && st != SEC_STATUS_ALLOC && st != SEC_STATUS_FREE &&
            st != SEC_STATUS_3) {
            w32(c->hdr, 0x10, SEC_STATUS_CALL);
            w32(c->hdr, 0x18, al);
            w64(c->hdr, 0x20, r->eax);
            w64(c->hdr, 0x28, r->ebx);
            w64(c->hdr, 0x30, r->ecx);
            w64(c->hdr, 0x38, r->edx);
            w64(c->hdr, 0x40, r->esi);
            w64(c->hdr, 0x48, r->edi);
            mirror = 1;
        }
    }
    __sync_synchronize();
    if (c->be->smi(c->be, c->smi_port, r) != 0) return -1;
    __sync_synchronize();
    if (mirror) {
        r->eax = (uint32_t)r64(c->hdr, 0x20);
        r->ebx = (uint32_t)r64(c->hdr, 0x28);
        r->ecx = (uint32_t)r64(c->hdr, 0x30);
        r->edx = (uint32_t)r64(c->hdr, 0x38);
        r->esi = (uint32_t)r64(c->hdr, 0x40);
        r->edi = (uint32_t)r64(c->hdr, 0x48);
    }
    return 0;
}

/* [FUN_01027d90] PnP call: EBX = buffer phys low, ECX = high, AL = function.
 * Returns AX. */
static void hexdump(const char *tag, volatile uint8_t *b, size_t n)
{
    fprintf(stderr, "[wire] %s", tag);
    for (size_t i = 0; i < n; i++) fprintf(stderr, "%s%02x", (i % 16) ? " " : "\n[wire]   ", b[i]);
    fputc('\n', stderr);
}

static int pnp_call(pnp_ctx *c, uint8_t al)
{
    smi_regs r = {0};
    r.ebx = (uint32_t)c->buf_phys;
    r.ecx = c->abi64 ? (uint32_t)(c->buf_phys >> 32) : 0;
    if (c->verbose >= 2) {
        fprintf(stderr, "[wire] SMI AL=%02x EBX=%08x ECX=%08x\n", al, r.ebx, r.ecx);
        hexdump("param block:", c->buf, 0x30);
        uint16_t fn = (uint16_t)(c->buf[0] | (c->buf[1] << 8));
        if (fn == PNP_SET_STRUCT32) hexdump("change pkt:", c->buf + 0x0f, 0x30);
        if (fn == PNP_SET_STRUCT64) hexdump("change pkt:", c->buf + 0x17, 0x30);
    }
    if (do_smi(c, al, &r) != 0) return -1;
    c->last_status = (uint16_t)r.eax;
    V("SMI AL=%02x -> AX=%04x\n", al, c->last_status);
    return c->last_status;
}

/* ------------------------------------------------- secure buffer allocation */

/* [FUN_010320c0; amigendrv64 FUN_1400017cc] release the firmware buffer */
static void sec_free(pnp_ctx *c)
{
    if (c->hdr) {
        vcpy_to(c->hdr, c->saved_hdr, sizeof c->saved_hdr);
        if (c->sec_version > 1) w32(c->hdr, 0x10, SEC_STATUS_FREE);
    }
    smi_regs r = {0};
    r.ecx = SEC_STATUS_FREE;
    r.eax = c->swsmi;
    __sync_synchronize();
    c->be->smi(c->be, c->smi_port, &r);
    V("secure buffer released\n");
}

/* Firmware granted a buffer we cannot use: hand it back. */
static void sec_abandon(pnp_ctx *c)
{
    sec_free(c);
    if (c->hdr) c->be->unmap(c->be, c->hdr, 0x50);
    c->hdr = NULL;
    c->buf_phys = 0;
}

/* [amigendrv64 FUN_1400018b4, amifldrv64 FUN_000123a8, AMIDEWIN FUN_010321c0]
 * Ask firmware for a comm buffer.  attempt = 0, then 1.
 *
 * With a "UEFI" table (c->hdr_phys != 0) the request goes into the comm header
 * and the registers.  Without one only the registers are used; firmware then
 * answers ECX = 0 and ESI = header address.  AMI's drivers make this
 * register-only request on every board, table or not.
 *
 * Returns 0 = buffer ready, 1 = firmware did not grant one, -1 = error. */
static int sec_alloc(pnp_ctx *c)
{
    int have_table = c->hdr_phys != 0;
    memset(c->saved_hdr, 0, sizeof c->saved_hdr);
    if (have_table) {
        c->hdr = c->be->map(c->be, c->hdr_phys, 0x50);
        if (!c->hdr) { fprintf(stderr, "cannot map comm header @%#llx\n", (unsigned long long)c->hdr_phys); return -1; }
    }

    int granted = 0;
    for (uint32_t attempt = 0; attempt < 2 && !granted; attempt++) {
        if (c->hdr) {
            w32(c->hdr, 0x10, SEC_STATUS_ALLOC);
            w32(c->hdr, 0x18, SEC_BUFFER_SIZE);
            w32(c->hdr, 0x1c, attempt);
        }
        smi_regs r = {0};
        r.edi = attempt;
        r.esi = SEC_BUFFER_SIZE;
        r.ecx = SEC_STATUS_ALLOC;
        r.eax = c->swsmi;
        V("%s alloc attempt %u: AL=%02x ECX=%08x ESI=%08x EDI=%08x\n",
          have_table ? "secure" : "register", attempt, c->swsmi, r.ecx, r.esi, r.edi);
        __sync_synchronize();
        if (c->be->smi(c->be, c->smi_port, &r) != 0) return -1;
        __sync_synchronize();
        uint32_t st = c->hdr ? r32(c->hdr, 0x10) : 0xffffffffu;
        V("  -> header status=%#x ECX=%#x ESI=%#x\n", st, r.ecx, r.esi);
        if (c->hdr && st == 0) {
            granted = 1;
        } else if (r.ecx == 0) {
            /* register answer.  ESI still holding our request (or a real-mode
             * address) means nobody answered and ECX was merely clobbered. */
            if (r.esi < 0x1000 || r.esi == SEC_BUFFER_SIZE) {
                V("  ECX=0 but ESI is not a header address; ignored\n");
                continue;
            }
            if (c->hdr) c->be->unmap(c->be, c->hdr, 0x50);
            c->hdr = NULL;
            c->hdr_phys = r.esi;
            if (!have_table && !c->be->fw_region(c->be, c->hdr_phys, 0x50)) {
                fprintf(stderr, "warning: firmware returned comm header @%#llx, which is not in firmware-reserved memory; not using it\n",
                        (unsigned long long)c->hdr_phys);
                sec_abandon(c);
                return 1;
            }
            c->hdr = c->be->map(c->be, c->hdr_phys, 0x50);
            if (!c->hdr) { sec_abandon(c); return -1; }
            granted = 1;
        }
    }
    if (!granted) {
        if (c->hdr) c->be->unmap(c->be, c->hdr, 0x50);
        c->hdr = NULL;
        return 1;
    }

    vcpy_from(c->saved_hdr, c->hdr, sizeof c->saved_hdr);
    c->buf_phys = r64(c->hdr, 0x08);
    if (!c->buf_phys || (!have_table && !c->be->fw_region(c->be, c->buf_phys, SEC_BUFFER_SIZE))) {
        fprintf(stderr, "warning: firmware returned comm buffer @%#llx, which is not usable firmware-reserved memory; not using it\n",
                (unsigned long long)c->buf_phys);
        sec_abandon(c);
        return 1;
    }
    c->buf_len = SEC_BUFFER_SIZE;
    c->buf = c->be->map(c->be, c->buf_phys, c->buf_len);
    if (!c->buf) {
        fprintf(stderr, "cannot map comm buffer @%#llx\n", (unsigned long long)c->buf_phys);
        sec_abandon(c);
        return -1;
    }
    V("secure buffer @%#llx (%#zx bytes)\n", (unsigned long long)c->buf_phys, c->buf_len);
    return 0;
}

/* ----------------------------------------------------------- GET_INFO */

/* [FUN_01025c00] 0x50: block = u16 fn | u32 p_rev | u32 p_num | u32 p_size |
 * u32 p_base | u32 p_storsz | u16 bios_sel ; results at +0x18..+0x28 */
static int get_info32(pnp_ctx *c)
{
    volatile uint8_t *b = c->buf;
    uint32_t p = (uint32_t)c->buf_phys;
    vzero(b, PNP_BUFFER_SIZE);
    w16(b, 0x00, PNP_GET_INFO32);
    w32(b, 0x02, p + 0x18);
    w32(b, 0x06, p + 0x1c);
    w32(b, 0x0a, p + 0x20);
    w32(b, 0x0e, p + 0x24);
    w32(b, 0x12, p + 0x28);
    w16(b, 0x16, c->bios_selector);
    int ax = pnp_call(c, PNP_GET_INFO32);
    if (ax != 0) return ax;
    c->dmi_rev = r8(b, 0x18);
    c->num_structs = r16(b, 0x1c);
    c->max_struct_size = r16(b, 0x20);
    c->storage_base = r32(b, 0x24);
    c->storage_size = r16(b, 0x28);
    return 0;
}

/* [FUN_01025fc0] 0x58 via AL=0x53: u64 pointers, results at +0x2c..+0x4c */
static int get_info64(pnp_ctx *c)
{
    volatile uint8_t *b = c->buf;
    uint64_t p = c->buf_phys;
    vzero(b, PNP_BUFFER_SIZE);
    w16(b, 0x00, PNP_GET_INFO64);
    w64(b, 0x02, p + 0x2c);
    w64(b, 0x0a, p + 0x34);
    w64(b, 0x12, p + 0x3c);
    w64(b, 0x1a, p + 0x44);
    w64(b, 0x22, p + 0x4c);
    w16(b, 0x2a, c->bios_selector);
    int ax = pnp_call(c, PNP_SMI64_AL);
    if (ax != 0) return ax;
    c->dmi_rev = r8(b, 0x2c);
    c->num_structs = r16(b, 0x34);
    c->max_struct_size = r16(b, 0x3c);
    c->storage_base = r64(b, 0x44);
    c->storage_size = r16(b, 0x4c);
    return 0;
}

/* ------------------------------------------------------------- GET_STRUCT */

int pnp_get_struct(pnp_ctx *c, uint16_t *handle, uint8_t *out, size_t outsz)
{
    volatile uint8_t *b = c->buf;
    size_t n = c->max_struct_size;
    if (n > outsz) n = outsz;
    int ax;
    vzero(b, PNP_BUFFER_SIZE);
    if (!c->abi64) {
        /* [FUN_01025d90] u16 fn | u32 p_handle | u32 p_buf | u16 dmi_sel | u16 bios_sel
         * handle @0x11, structure @0x13 */
        uint32_t p = (uint32_t)c->buf_phys;
        w16(b, 0x00, PNP_GET_STRUCT32);
        w32(b, 0x02, p + 0x11);
        w32(b, 0x06, p + 0x13);
        w16(b, 0x0a, c->dmi_selector);
        w16(b, 0x0c, c->bios_selector);
        w16(b, 0x11, *handle);
        ax = pnp_call(c, PNP_GET_STRUCT32);
        if (ax == 0) { *handle = r16(b, 0x11); vcpy_from(out, b + 0x13, n); }
    } else {
        /* [FUN_01026180] u16 fn | u64 p_handle | u64 p_buf | u16 dmi_sel | u16 bios_sel
         * handle @0x19, structure @0x1b */
        uint64_t p = c->buf_phys;
        w16(b, 0x00, PNP_GET_STRUCT64);
        w64(b, 0x02, p + 0x19);
        w64(b, 0x0a, p + 0x1b);
        w16(b, 0x12, c->dmi_selector);
        w16(b, 0x14, c->bios_selector);
        w16(b, 0x19, *handle);
        ax = pnp_call(c, PNP_SMI64_AL);
        if (ax == 0) { *handle = r16(b, 0x19); vcpy_from(out, b + 0x1b, n); }
    }
    return ax;
}

/* ------------------------------------------------------------- SET_STRUCT */

int pnp_set_struct(pnp_ctx *c, const uint8_t *pkt, uint8_t control)
{
    volatile uint8_t *b = c->buf;
    vzero(b, PNP_BUFFER_SIZE);
    if (!c->abi64) {
        /* [FUN_01025ec0] u16 fn | u32 p_data | u32 p_work(0) | u8 control |
         * u16 dmi_sel | u16 bios_sel | data @0x0f */
        uint32_t p = (uint32_t)c->buf_phys;
        w16(b, 0x00, PNP_SET_STRUCT32);
        w32(b, 0x02, p + 0x0f);
        w32(b, 0x06, 0);
        w8(b, 0x0a, control);
        w16(b, 0x0b, c->dmi_selector);
        w16(b, 0x0d, c->bios_selector);
        vcpy_to(b + 0x0f, pkt, CHANGE_PKT_SIZE);
        return pnp_call(c, PNP_SET_STRUCT32);
    }
    /* [FUN_010262e0] u16 fn | u64 p_data | u64 p_work(0) | u8 control |
     * u16 dmi_sel | u16 bios_sel | data @0x17 */
    uint64_t p = c->buf_phys;
    w16(b, 0x00, PNP_SET_STRUCT64);
    w64(b, 0x02, p + 0x17);
    w64(b, 0x0a, 0);
    w8(b, 0x12, control);
    w16(b, 0x13, c->dmi_selector);
    w16(b, 0x15, c->bios_selector);
    vcpy_to(b + 0x17, pkt, CHANGE_PKT_SIZE);
    return pnp_call(c, PNP_SMI64_AL);
}

/* [FUN_010269c0] change packet:
 *   +0x00 u8  command          +0x01 u8  field offset
 *   +0x02 u32 change mask      +0x06 u32 change value
 *   +0x0a u16 data length      +0x0c     structure header (+ formatted area)
 *   +0x10     data (string / block) */
void pnp_build_pkt(uint8_t *pkt, uint8_t cmd, uint8_t field_off,
                   uint32_t mask, uint32_t value,
                   const uint8_t *structure, size_t struct_len,
                   const void *data, uint16_t data_len)
{
    memset(pkt, 0, CHANGE_PKT_SIZE);
    if (structure) {
        size_t n = struct_len;
        if (n > CHANGE_PKT_SIZE - 0x0c) n = CHANGE_PKT_SIZE - 0x0c;
        memcpy(pkt + 0x0c, structure, n);
    }
    pkt[0] = cmd;
    pkt[1] = field_off;
    for (int i = 0; i < 4; i++) pkt[2 + i] = (uint8_t)(mask >> (8 * i));
    for (int i = 0; i < 4; i++) pkt[6 + i] = (uint8_t)(value >> (8 * i));
    pkt[0x0a] = (uint8_t)data_len;
    pkt[0x0b] = (uint8_t)(data_len >> 8);
    if (data && data_len) {
        size_t n = data_len;
        if (n > CHANGE_PKT_SIZE - 0x10) n = CHANGE_PKT_SIZE - 0x10;
        memcpy(pkt + 0x10, data, n);
    }
}

/* -------------------------------------------------------------- open/close */

int pnp_open(pnp_ctx *c, backend *be, const pnp_opts *o)
{
    memset(c, 0, sizeof *c);
    c->be = be;
    c->verbose = o->verbose;

    pnp_read_smi_port(be, &c->smi_port);
    if (o->port_override >= 0) c->smi_port = (uint16_t)o->port_override;
    V("SMI command port %#x\n", c->smi_port);

    int have_sec = pnp_find_sec_table(be, &c->sec_version, &c->hdr_phys, &c->swsmi) == 0;
    if (have_sec) V("AMI SMM comm table: version %u, header @%#llx, SW SMI %#x\n",
                    c->sec_version, (unsigned long long)c->hdr_phys, c->swsmi);

    if (o->buf != BUF_LEGACY) {
        if (!have_sec) {
            /* no table: same register-only request AMI's drivers make */
            V("no secure comm table; trying register-only buffer request (SW SMI %#x)\n", SEC_DEFAULT_SWSMI);
            c->sec_version = 0;
            c->hdr_phys = 0;
            c->swsmi = SEC_DEFAULT_SWSMI;
        }
        int rc = sec_alloc(c);
        if (rc < 0) return -1;
        if (rc == 0) {
            c->secure = 1;
            c->reg_alloc = !have_sec;
        } else if (have_sec || o->buf == BUF_SECURE) {
            fprintf(stderr, "error: firmware did not provide an SMM comm buffer%s\n",
                    have_sec ? " although its \"UEFI\" table advertises one" : " (no \"UEFI\" table, register-only request unanswered)");
            return -1;
        }
    }
    if (!c->secure) {
        V("using legacy OS buffer\n");
        if (!be->alloc_dma || be->alloc_dma(be, PNP_BUFFER_SIZE, &c->buf_phys, &c->buf) != 0) {
            fprintf(stderr, "error: cannot allocate a physically-contiguous buffer for legacy mode\n");
            return -1;
        }
        c->buf_len = PNP_BUFFER_SIZE;
        c->buf_is_dma = 1;
        V("legacy buffer @%#llx\n", (unsigned long long)c->buf_phys);
    }

    /* [FUN_01026410] try 32-bit GET_INFO; if no structures reported, try 64-bit */
    int ax = -1;
    if (o->abi != ABI_64 && c->buf_phys < 0x100000000ull) {
        c->abi64 = 0;
        ax = get_info32(c);
        if (ax == 0 && c->num_structs == 0) ax = 0x82;
        V("GET_INFO32 -> %#x\n", ax);
    }
    if (ax != 0 && o->abi != ABI_32) {
        c->abi64 = 1;
        ax = get_info64(c);
        if (ax == 0 && c->num_structs == 0) ax = 0x82;
        V("GET_INFO64 -> %#x\n", ax);
    }
    if (ax != 0) {
        fprintf(stderr, "error: firmware did not answer PnP SMBIOS GET_INFO (%s)\n",
                ax == PNP_GET_INFO32 || ax == PNP_SMI64_AL ? "SMI not handled" : pnp_strerror(ax));
        pnp_close(c);
        return -1;
    }
    c->dmi_selector = (uint16_t)(c->storage_base >> 4);
    if (c->max_struct_size == 0 || c->max_struct_size > 0x1000) c->max_struct_size = 0x1000;
    return 0;
}

void pnp_close(pnp_ctx *c)
{
    if (c->secure) sec_free(c);
    if (c->buf) {
        if (c->buf_is_dma) c->be->free_dma(c->be, c->buf, c->buf_len);
        else c->be->unmap(c->be, c->buf, c->buf_len);
    }
    if (c->hdr) c->be->unmap(c->be, c->hdr, 0x50);
    c->buf = c->hdr = NULL;
    c->secure = 0;
}

/* [FUN_01026e40] */
const char *pnp_strerror(int ax)
{
    switch (ax) {
    case 0x00: return "success";
    case 0x81: return "ERR_DMI_UNKNOWN_FUNCTION";
    case 0x82: return "ERR_DMI_FUNC_NOT_SUPPORTED";
    case 0x83: return "ERR_DMI_INVALID_HANDLE";
    case 0x84: return "ERR_DMI_BAD_PARAMETER";
    case 0x85: return "ERR_DMI_INVALID_SUBFUNCTION";
    case 0x86: return "ERR_DMI_NO_CHANGE";
    case 0x87: return "ERR_DMI_ADD_STRUCTURE_FAILED";
    case 0x8d: return "ERR_DMI_READ_ONLY";
    case 0x90: return "ERR_DMI_LOCK_NOT_SUPPORTED";
    case 0x91: return "ERR_DMI_CURRENTLY_LOCKED";
    case 0x92: return "ERR_DMI_INVALID_LOCK";
    case -1:   return "SMI transport failure";
    default:   return "unknown DMI error";
    }
}
