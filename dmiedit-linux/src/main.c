/* dmiedit - Linux replacement for AMI AMIDEWIN (DMI/SMBIOS string editor)
 *
 * Talks to AMI Aptio firmware through the same SMI interface AMIDEWIN uses.
 * See docs/dmiedit.md for the protocol and usage.
 */
#define _GNU_SOURCE
#include "backend.h"
#include "pnp.h"
#include "sim.h"
#include "smbios.h"
#include <ctype.h>
#include <stdarg.h>
#include <errno.h>
#include <sched.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <unistd.h>

#define DMIEDIT_VERSION "1.1.0"

/* ------------------------------------------------------------ field table */

typedef enum { K_STR, K_BYTE, K_WORD, K_DWORD, K_UUID, K_OEMSTR } kind_t;

typedef struct {
    const char *sw;       /* AMIDEWIN switch name (without '/') */
    uint8_t type;
    int offset;           /* -1 = computed (chassis SKU) */
    kind_t kind;
    const char *desc;
} field_t;

static const field_t FIELDS[] = {
    { "IVN", 0, 0x04, K_STR,   "BIOS vendor (Type 0)" },
    { "IV",  0, 0x05, K_STR,   "BIOS version (Type 0)" },
    { "ID",  0, 0x08, K_STR,   "BIOS release date (Type 0)" },
    { "SM",  1, 0x04, K_STR,   "System manufacturer (Type 1)" },
    { "SP",  1, 0x05, K_STR,   "System product name / model (Type 1)" },
    { "SV",  1, 0x06, K_STR,   "System version (Type 1)" },
    { "SS",  1, 0x07, K_STR,   "System serial number (Type 1)" },
    { "SU",  1, 0x08, K_UUID,  "System UUID (Type 1)" },
    { "SK",  1, 0x19, K_STR,   "System SKU number (Type 1)" },
    { "SF",  1, 0x1A, K_STR,   "System family (Type 1)" },
    { "BM",  2, 0x04, K_STR,   "Baseboard manufacturer (Type 2)" },
    { "BP",  2, 0x05, K_STR,   "Baseboard product (Type 2)" },
    { "BV",  2, 0x06, K_STR,   "Baseboard version (Type 2)" },
    { "BS",  2, 0x07, K_STR,   "Baseboard serial number (Type 2)" },
    { "BT",  2, 0x08, K_STR,   "Baseboard asset tag (Type 2)" },
    { "BLC", 2, 0x0A, K_STR,   "Baseboard location in chassis (Type 2)" },
    { "CM",  3, 0x04, K_STR,   "Chassis manufacturer (Type 3)" },
    { "CT",  3, 0x05, K_BYTE,  "Chassis type (Type 3)" },
    { "CV",  3, 0x06, K_STR,   "Chassis version (Type 3)" },
    { "CS",  3, 0x07, K_STR,   "Chassis serial number (Type 3)" },
    { "CA",  3, 0x08, K_STR,   "Chassis asset tag (Type 3)" },
    { "CO",  3, 0x0D, K_DWORD, "Chassis OEM-defined value (Type 3)" },
    { "CH",  3, 0x11, K_BYTE,  "Chassis height (Type 3)" },
    { "CPC", 3, 0x12, K_BYTE,  "Chassis power cord count (Type 3)" },
    { "CSK", 3, -1,   K_STR,   "Chassis SKU number (Type 3)" },
    { "PSN", 4, 0x20, K_STR,   "Processor serial number (Type 4)" },
    { "PAT", 4, 0x21, K_STR,   "Processor asset tag (Type 4)" },
    { "PPN", 4, 0x22, K_STR,   "Processor part number (Type 4)" },
    { "OS",  11, 0x04, K_OEMSTR, "OEM string #N (Type 11, needs --index N)" },
    { "SCO", 12, 0x04, K_OEMSTR, "System config option #N (Type 12, needs --index N)" },
};
#define NFIELDS (sizeof FIELDS / sizeof FIELDS[0])

static const field_t *find_field(const char *name)
{
    while (*name == '/' || *name == '-') name++;
    for (size_t i = 0; i < NFIELDS; i++)
        if (!strcasecmp(FIELDS[i].sw, name)) return &FIELDS[i];
    if (!strcasecmp(name, "product") || !strcasecmp(name, "model")) return find_field("SP");
    if (!strcasecmp(name, "manufacturer")) return find_field("SM");
    if (!strcasecmp(name, "serial")) return find_field("SS");
    if (!strcasecmp(name, "uuid")) return find_field("SU");
    if (!strcasecmp(name, "sku")) return find_field("SK");
    if (!strcasecmp(name, "family")) return find_field("SF");
    return NULL;
}

/* Chassis SKU follows the contained-element array: 0x15 + n*m (SMBIOS 2.7+). */
static int field_offset(const field_t *f, const uint8_t *st)
{
    if (f->offset >= 0) return f->offset;
    if (st[1] < 0x15) return -1;
    return 0x15 + st[0x13] * st[0x14];
}

static int field_width(kind_t k)
{
    switch (k) { case K_BYTE: return 1; case K_WORD: return 2; case K_DWORD: return 4;
                 case K_UUID: return 16; default: return 1; }
}

/* ------------------------------------------------------------ globals/opts */

static struct {
    const char *sim;
    const char *acpi_dir;
    pnp_opts po;
    int verbose;
    int yes;
    int dry_run;
    int validate;
    int instance;
    int index;
    int smi_probe;
    const char *from;
} G = { .po = { .port_override = -1 } };

static void die(const char *fmt, ...) __attribute__((noreturn, format(printf, 1, 2)));
static void die(const char *fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    fprintf(stderr, "dmiedit: ");
    vfprintf(stderr, fmt, ap);
    fputc('\n', stderr);
    va_end(ap);
    exit(1);
}

static backend *open_backend_ex(int needs_hw_access)
{
    backend *be;
    if (G.sim) {
        be = sim_open(G.sim, G.verbose);
        if (!be) die("cannot open simulator state %s", G.sim);
        return be;
    }
    if (!needs_hw_access) return hw_open(G.acpi_dir, G.verbose);
    if (geteuid() != 0) die("must run as root (needs /dev/mem and I/O port access)");
    /* AMIDEWIN pins itself to one CPU (SetProcessAffinityMask) - do the same */
    cpu_set_t set;
    CPU_ZERO(&set);
    CPU_SET(0, &set);
    if (sched_setaffinity(0, sizeof set, &set) != 0 && G.verbose)
        fprintf(stderr, "warning: cannot pin to CPU0: %s\n", strerror(errno));
    return hw_open(G.acpi_dir, G.verbose);
}

static backend *open_backend(void) { return open_backend_ex(1); }

/* ------------------------------------------------------------ formatting */

static void fmt_uuid(const uint8_t *u, char *out)
{
    /* SMBIOS 2.6+: first three fields little-endian */
    sprintf(out, "%02X%02X%02X%02X-%02X%02X-%02X%02X-%02X%02X-%02X%02X%02X%02X%02X%02X",
            u[3], u[2], u[1], u[0], u[5], u[4], u[7], u[6],
            u[8], u[9], u[10], u[11], u[12], u[13], u[14], u[15]);
}

static int parse_uuid(const char *s, uint8_t *u)
{
    uint8_t raw[16];
    int n = 0;
    for (const char *p = s; *p; p++) {
        if (*p == '-') continue;
        if (!isxdigit((unsigned char)p[0]) || !isxdigit((unsigned char)p[1]) || n >= 16) return -1;
        char h[3] = { p[0], p[1], 0 };
        raw[n++] = (uint8_t)strtoul(h, NULL, 16);
        p++;
    }
    if (n != 16) return -1;
    u[0] = raw[3]; u[1] = raw[2]; u[2] = raw[1]; u[3] = raw[0];
    u[4] = raw[5]; u[5] = raw[4]; u[6] = raw[7]; u[7] = raw[6];
    memcpy(u + 8, raw + 8, 8);
    return 0;
}

/* Render field value from a structure; returns 0 if present. */
static int render_field(const field_t *f, const smb_struct *s, int index, char *out, size_t outsz)
{
    const uint8_t *st = s->data;
    if (f->kind == K_OEMSTR) {
        if (index < 1) { snprintf(out, outsz, "(%d strings)", smb_string_count(s)); return 0; }
        return smb_string(s, (uint8_t)index, out, outsz) ? 0 : -1;
    }
    int off = field_offset(f, st);
    if (off < 0 || off + field_width(f->kind) > st[1]) return -1;
    switch (f->kind) {
    case K_STR: {
        uint8_t idx = st[off];
        if (!idx) { snprintf(out, outsz, "(no string)"); return 0; }
        if (!smb_string(s, idx, out, outsz)) snprintf(out, outsz, "(bad string #%u)", idx);
        return 0;
    }
    case K_BYTE: snprintf(out, outsz, "0x%02X", st[off]); return 0;
    case K_WORD: snprintf(out, outsz, "0x%04X", st[off] | (st[off + 1] << 8)); return 0;
    case K_DWORD: snprintf(out, outsz, "0x%08X", (unsigned)(st[off] | (st[off + 1] << 8) | (st[off + 2] << 16) | ((unsigned)st[off + 3] << 24))); return 0;
    case K_UUID: { char u[40]; fmt_uuid(st + off, u); snprintf(out, outsz, "%s", u); return 0; }
    default: return -1;
    }
}

/* ------------------------------------------------------------ table access */

/* Find the n-th structure of 'type' in a flat table. */
static int table_find(const uint8_t *t, size_t len, uint8_t type, int instance, smb_struct *out)
{
    size_t off = 0;
    smb_struct s;
    int n = 0;
    while (smb_next(t, len, &off, &s) == 1) {
        if (s.type == type && n++ == instance) { *out = s; return 0; }
        if (s.type == 127) break;
    }
    return -1;
}

/* Read the whole table through SMI (GET_STRUCT loop). Caller frees. */
static int smi_read_table(pnp_ctx *c, uint8_t **table, size_t *len)
{
    size_t cap = 4096, n = 0;
    uint8_t *t = malloc(cap);
    uint8_t *tmp = malloc(c->max_struct_size + 16);
    uint16_t h = 0;
    for (int guard = 0; guard < 4096; guard++) {
        uint16_t cur = h;
        memset(tmp, 0, c->max_struct_size + 16);
        int ax = pnp_get_struct(c, &h, tmp, c->max_struct_size);
        if (ax != 0) {
            fprintf(stderr, "GET_STRUCTURE(handle %#x) failed: %s (%#x)\n", cur, pnp_strerror(ax), ax);
            free(t); free(tmp);
            return -1;
        }
        size_t sz = smb_struct_size(tmp, c->max_struct_size + 2);
        if (!sz) { fprintf(stderr, "malformed structure at handle %#x\n", cur); break; }
        while (n + sz > cap) { cap *= 2; t = realloc(t, cap); }
        memcpy(t + n, tmp, sz);
        n += sz;
        if (tmp[0] == 127 || h == 0xFFFF || h == cur) break;
    }
    free(tmp);
    *table = t;
    *len = n;
    return 0;
}

static void print_fields(const uint8_t *t, size_t len, const char *only)
{
    char val[512];
    for (size_t i = 0; i < NFIELDS; i++) {
        const field_t *f = &FIELDS[i];
        if (only && f != find_field(only)) continue;
        smb_struct s;
        if (table_find(t, len, f->type, G.instance, &s) != 0) {
            if (only) printf("%-4s %-44s (structure not present)\n", f->sw, f->desc);
            continue;
        }
        if (f->kind == K_OEMSTR && only && G.index > 0) {
            if (render_field(f, &s, G.index, val, sizeof val) != 0) snprintf(val, sizeof val, "(no string #%d)", G.index);
            printf("%-4s %-44s \"%s\"\n", f->sw, f->desc, val);
            continue;
        }
        if (f->kind == K_OEMSTR) {
            int n = smb_string_count(&s);
            for (int k = 1; k <= n; k++) {
                smb_string(&s, (uint8_t)k, val, sizeof val);
                printf("%-4s %-44s #%d \"%s\"\n", f->sw, f->desc, k, val);
            }
            continue;
        }
        if (render_field(f, &s, 0, val, sizeof val) != 0) {
            if (only) printf("%-4s %-44s (field not present in this SMBIOS version)\n", f->sw, f->desc);
            continue;
        }
        if (f->kind == K_STR) printf("%-4s %-44s \"%s\"\n", f->sw, f->desc, val);
        else printf("%-4s %-44s %s\n", f->sw, f->desc, val);
    }
}

/* ------------------------------------------------------------ commands */

static int cmd_fields(void)
{
    printf("%-5s %-5s %-7s %-6s %s\n", "FIELD", "TYPE", "OFFSET", "KIND", "DESCRIPTION");
    static const char *kn[] = { "string", "byte", "word", "dword", "uuid", "string" };
    for (size_t i = 0; i < NFIELDS; i++) {
        const field_t *f = &FIELDS[i];
        char off[16];
        if (f->offset < 0) snprintf(off, sizeof off, "calc");
        else snprintf(off, sizeof off, "0x%02X", f->offset);
        printf("%-5s %-5u %-7s %-6s %s\n", f->sw, f->type, off, kn[f->kind], f->desc);
    }
    return 0;
}

static int cmd_info(int argc, char **argv)
{
    const char *path = G.from ? G.from : "/sys/firmware/dmi/tables/DMI";
    uint8_t *t;
    size_t len;
    if (G.sim && !G.from) {
        if (sim_load_table(G.sim, &t, &len, NULL, NULL) != 0) return 1;
    } else if (smb_load_file(path, &t, &len) != 0) {
        die("cannot read %s: %s%s", path, strerror(errno), errno == EACCES ? " (run as root)" : "");
    }
    if (argc > 0) for (int i = 0; i < argc; i++) print_fields(t, len, argv[i]);
    else print_fields(t, len, NULL);
    free(t);
    return 0;
}

static int cmd_probe(void)
{
    /* without --smi, probe only reads ACPI tables (root needed only for the
     * default /sys path, which is mode 0400) */
    backend *be = open_backend_ex(G.smi_probe || !G.acpi_dir);
    uint16_t port, ver = 0;
    uint64_t hdr = 0;
    uint8_t swsmi = 0;
    int facp = pnp_read_smi_port(be, &port);
    printf("Backend            : %s\n", be->name);
    printf("FACP SMI_CMD port  : %#x%s\n", port, facp ? " (FACP unreadable, using default)" : "");
    if (pnp_find_sec_table(be, &ver, &hdr, &swsmi) == 0) {
        printf("AMI SMM comm table : present (ACPI \"UEFI\", GUID BAEDB05D-F2CE-485B-B454-C251870CDEFC)\n");
        printf("  interface version: %u\n", ver);
        printf("  comm header phys : %#llx\n", (unsigned long long)hdr);
        printf("  buffer alloc SMI : %#x\n", swsmi);
        printf("Buffer mode        : secure (firmware-provided buffer)\n");
    } else {
        printf("AMI SMM comm table : not found\n");
        printf("Buffer mode        : no table; will request a buffer via SMI 0xd9, else use OS memory\n");
    }
    int rc = 0;
    if (G.smi_probe) {
        pnp_ctx c;
        G.po.verbose = G.verbose;
        if (pnp_open(&c, be, &G.po) != 0) {
            printf("PnP SMBIOS via SMI : FAILED\n");
            rc = 1;
        } else {
            printf("PnP SMBIOS via SMI : OK (%s ABI)\n", c.abi64 ? "64-bit 0x58-0x5A" : "32-bit 0x50-0x52");
            printf("  buffer source    : %s\n",
                   !c.secure ? "OS memory (legacy)" :
                   c.reg_alloc ? "firmware (register request, no UEFI table)" : "firmware (UEFI table)");
            printf("  buffer phys      : %#llx\n", (unsigned long long)c.buf_phys);
            printf("  DMI revision     : %#x\n", c.dmi_rev);
            printf("  structures       : %u\n", c.num_structs);
            printf("  max struct size  : %u\n", c.max_struct_size);
            printf("  storage base     : %#llx (selector %#x)\n", (unsigned long long)c.storage_base, c.dmi_selector);
            printf("  storage size     : %u\n", c.storage_size);
            pnp_close(&c);
        }
    } else {
        printf("(no SMI issued; add --smi to test the firmware interface read-only)\n");
    }
    be->close(be);
    return rc;
}

static int cmd_get(int argc, char **argv)
{
    backend *be = open_backend();
    pnp_ctx c;
    G.po.verbose = G.verbose;
    if (pnp_open(&c, be, &G.po) != 0) { be->close(be); return 1; }
    uint8_t *t;
    size_t len;
    int rc = smi_read_table(&c, &t, &len);
    pnp_close(&c);
    be->close(be);
    if (rc) return 1;
    if (argc > 0) for (int i = 0; i < argc; i++) print_fields(t, len, argv[i]);
    else print_fields(t, len, NULL);
    free(t);
    return 0;
}

static int cmd_dump(const char *out)
{
    backend *be = open_backend();
    pnp_ctx c;
    G.po.verbose = G.verbose;
    if (pnp_open(&c, be, &G.po) != 0) { be->close(be); return 1; }
    uint8_t *t;
    size_t len;
    int rc = smi_read_table(&c, &t, &len);
    pnp_close(&c);
    be->close(be);
    if (rc) return 1;
    if (smb_write_dump(out, t, len) != 0) die("cannot write %s", out);
    printf("wrote %zu-byte SMBIOS table (read via SMI) to %s  (view: dmidecode --from-dump %s)\n", len, out, out);
    free(t);
    return 0;
}

/* Locate structure through SMI; returns copy in *st (malloc) */
static int smi_find(pnp_ctx *c, uint8_t type, int instance, uint8_t **st, size_t *stlen)
{
    uint8_t *t;
    size_t len;
    if (smi_read_table(c, &t, &len) != 0) return -1;
    smb_struct s;
    if (table_find(t, len, type, instance, &s) != 0) { free(t); return -1; }
    *st = malloc(s.total);
    memcpy(*st, s.data, s.total);
    *stlen = s.total;
    free(t);
    return 0;
}

static int confirm(const char *what)
{
    if (G.yes || G.dry_run) return 1;
    if (!isatty(0)) die("refusing to write without --yes when stdin is not a terminal");
    printf("%s\nProceed? [y/N] ", what);
    fflush(stdout);
    char b[16];
    if (!fgets(b, sizeof b, stdin)) return 0;
    return b[0] == 'y' || b[0] == 'Y';
}

/* Send one SET packet: validate (control=0) then commit (control=1). */
static int send_set(pnp_ctx *c, const uint8_t *pkt, int commit)
{
    /* AMIDEWIN only ever sends control=1.  The validate-only pass (control=0,
     * PnP spec) is opt-in because AMI firmware's handling of it is unverified. */
    if (G.validate) {
        int ax = pnp_set_struct(c, pkt, 0);
        if (ax != 0) {
            fprintf(stderr, "firmware rejected change in validate-only pass: %s (%#x)\n", pnp_strerror(ax), ax);
            return ax ? ax : -1;
        }
    }
    if (!commit) return 0;
    int ax = pnp_set_struct(c, pkt, 1);
    if (ax != 0) fprintf(stderr, "firmware rejected change: %s (%#x)\n", pnp_strerror(ax), ax);
    return ax;
}

/* Generic setter used by both 'set' and 'set-raw'. */
static int do_set(uint8_t type, int offset_fixed, const field_t *f, kind_t kind, const char *value)
{
    backend *be = open_backend();
    pnp_ctx c;
    G.po.verbose = G.verbose;
    if (pnp_open(&c, be, &G.po) != 0) { be->close(be); return 1; }

    int rc = 1;
    uint8_t *st = NULL;
    size_t stlen = 0;
    uint8_t pkt[CHANGE_PKT_SIZE];
    char oldv[512] = "?";
    if (smi_find(&c, type, G.instance, &st, &stlen) != 0) {
        fprintf(stderr, "SMBIOS Type %u instance %d not found\n", type, G.instance);
        goto out;
    }
    smb_struct s = { st[0], st[1], (uint16_t)(st[2] | (st[3] << 8)), st, stlen };
    int off = f ? field_offset(f, st) : offset_fixed;
    if (kind != K_OEMSTR && (off < 4 || off + field_width(kind) > st[1])) {
        fprintf(stderr, "offset %#x is outside Type %u formatted area (length %#x)\n", off, type, st[1]);
        goto out;
    }

    if (kind == K_OEMSTR) {
        int count = st[4];
        if (G.index < 1 || G.index > count) {
            fprintf(stderr, "--index must be 1..%d for Type %u\n", count, type);
            goto out;
        }
        smb_string(&s, (uint8_t)G.index, oldv, sizeof oldv);
    } else if (kind == K_STR) {
        if (st[off] == 0) {
            fprintf(stderr, "field at Type %u offset %#x has no string allocated (string number 0).\n"
                            "AMIDEWIN cannot change such a field with a string-change either; the BIOS image\n"
                            "must provide a placeholder string (fix in the BIOS SMBIOS/DMI defaults).\n", type, off);
            goto out;
        }
        smb_string(&s, st[off], oldv, sizeof oldv);
        /* warn if another known field of this structure shares the string */
        for (size_t i = 0; i < NFIELDS; i++) {
            const field_t *o = &FIELDS[i];
            if (o->type != type || o->kind != K_STR) continue;
            int oo = field_offset(o, st);
            if (oo < 0 || oo == off || oo >= st[1]) continue;
            if (st[oo] == st[off])
                printf("warning: field %s shares string #%u with this field; firmware may change both\n",
                       o->sw, st[off]);
        }
    } else {
        field_t tmp = { "", type, off, kind, "" };
        render_field(&tmp, &s, 0, oldv, sizeof oldv);
    }

    char msg[1200];
    snprintf(msg, sizeof msg, "Type %u (handle %#06x) offset %#x\n  old: \"%s\"\n  new: \"%s\"",
             type, s.handle, kind == K_OEMSTR ? 4 : off, oldv, value);
    printf("%s\n", msg);
    if (strlen(value) > 64 && (kind == K_STR || kind == K_OEMSTR))
        printf("warning: strings longer than 64 characters are often rejected or truncated by firmware\n");
    if (!confirm("")) { printf("aborted\n"); goto out; }

    int commit = !G.dry_run;
    int ax = 0;
    switch (kind) {
    case K_STR: {
        size_t l = strlen(value);
        if (l + 1 > CHANGE_PKT_SIZE - 0x10) { fprintf(stderr, "value too long\n"); goto out; }
        pnp_build_pkt(pkt, CMD_STRING, (uint8_t)off, 0, 0, st, st[1], value, (uint16_t)(l + 1));
        ax = send_set(&c, pkt, commit);
        break;
    }
    case K_BYTE: case K_WORD: case K_DWORD: {
        char *end;
        unsigned long v = strtoul(value, &end, 0);
        if (*end || (kind == K_BYTE && v > 0xff) || (kind == K_WORD && v > 0xffff) || v > 0xffffffffUL) {
            fprintf(stderr, "invalid numeric value '%s'\n", value);
            goto out;
        }
        uint8_t cmd = kind == K_BYTE ? CMD_BYTE : kind == K_WORD ? CMD_WORD : CMD_DWORD;
        pnp_build_pkt(pkt, cmd, (uint8_t)off, 0, (uint32_t)v, st, st[1], NULL, (uint16_t)field_width(kind));
        ax = send_set(&c, pkt, commit);
        break;
    }
    case K_UUID: {
        uint8_t u[16];
        if (parse_uuid(value, u) != 0) { fprintf(stderr, "invalid UUID '%s'\n", value); goto out; }
        pnp_build_pkt(pkt, CMD_BLOCK, (uint8_t)off, 0, 0, st, st[1], u, 16);
        ax = send_set(&c, pkt, commit);
        break;
    }
    case K_OEMSTR: {
        /* AMIDEWIN [FUN_010265a0]: Type 11/12 have no per-string field, so it
         * (1) temporarily sets the Count byte (offset 4) to N, (2) issues a
         * string change on offset 4 (=> string #N), (3) restores Count. */
        uint8_t count = st[4];
        size_t l = strlen(value);
        pnp_build_pkt(pkt, CMD_BYTE, 4, 0, (uint32_t)G.index, st, st[1], NULL, 1);
        if (!commit) { ax = G.validate ? pnp_set_struct(&c, pkt, 0) : 0; break; }
        ax = pnp_set_struct(&c, pkt, 1);
        if (ax == 0) {
            /* NB: pkt+0x10 is both "formatted byte 4" of the structure copy and
             * the string payload - AMIDEWIN lets the string overlay it. */
            pnp_build_pkt(pkt, CMD_STRING, 4, 0, 0, st, st[1], value, (uint16_t)(l + 1));
            ax = pnp_set_struct(&c, pkt, 1);
            uint8_t pkt2[CHANGE_PKT_SIZE];
            pnp_build_pkt(pkt2, CMD_BYTE, 4, 0, count, st, st[1], NULL, 1);
            int ax2 = pnp_set_struct(&c, pkt2, 1);
            if (ax2 != 0) {
                fprintf(stderr, "CRITICAL: failed to restore Type %u string count to %u: %s (%#x)\n",
                        type, count, pnp_strerror(ax2), ax2);
                if (!ax) ax = ax2;
            }
        }
        if (ax) fprintf(stderr, "firmware rejected change: %s (%#x)\n", pnp_strerror(ax), ax);
        break;
    }
    }
    if (ax != 0) goto out;

    if (!commit) {
        if (G.validate) printf("dry run: firmware accepted the change in validate-only mode (control=0)\n");
        else printf("dry run: no SET_STRUCTURE SMI sent; nothing written\n");
        rc = 0;
        goto out;
    }

    /* read back */
    free(st);
    st = NULL;
    if (smi_find(&c, type, G.instance, &st, &stlen) == 0) {
        smb_struct ns = { st[0], st[1], (uint16_t)(st[2] | (st[3] << 8)), st, stlen };
        char newv[512] = "?";
        if (kind == K_OEMSTR) smb_string(&ns, (uint8_t)G.index, newv, sizeof newv);
        else if (kind == K_STR) smb_string(&ns, st[off], newv, sizeof newv);
        else { field_t tmp = { "", type, off, kind, "" }; render_field(&tmp, &ns, 0, newv, sizeof newv); }
        printf("written. firmware now reports: \"%s\"\n", newv);
    } else {
        printf("written (read-back failed)\n");
    }
    printf("Reboot for the OS-visible SMBIOS table (dmidecode, /sys/class/dmi) to reflect the change.\n");
    rc = 0;
out:
    free(st);
    pnp_close(&c);
    be->close(be);
    return rc;
}

static int cmd_set(const char *fname, const char *value)
{
    const field_t *f = find_field(fname);
    if (!f) die("unknown field '%s' (see: dmiedit fields)", fname);
    return do_set(f->type, f->offset, f, f->kind, value);
}

static int cmd_set_raw(const char *type_s, const char *off_s, const char *kind_s, const char *value)
{
    int type = (int)strtol(type_s, NULL, 0);
    int off = (int)strtol(off_s, NULL, 0);
    kind_t k;
    if (!strcasecmp(kind_s, "str") || !strcasecmp(kind_s, "string")) k = K_STR;
    else if (!strcasecmp(kind_s, "byte")) k = K_BYTE;
    else if (!strcasecmp(kind_s, "word")) k = K_WORD;
    else if (!strcasecmp(kind_s, "dword")) k = K_DWORD;
    else if (!strcasecmp(kind_s, "uuid")) k = K_UUID;
    else die("kind must be str|byte|word|dword|uuid");
    if (type < 0 || type > 255 || off < 4 || off > 255) die("bad type/offset");
    return do_set((uint8_t)type, off, NULL, k, value);
}

/* ------------------------------------------------------------ simulator cmds */

static void put_str(uint8_t *t, size_t *n, const char *s) { size_t l = strlen(s) + 1; memcpy(t + *n, s, l); *n += l; }

static size_t synth_table(uint8_t *t)
{
    size_t n = 0;
    /* Type 0 */
    uint8_t t0[0x1a] = { 0, 0x1a, 0x00, 0x00, 1, 2, 0x00, 0xF0, 3, 0x7F, 0x80, 0x98, 0x8B, 0x7F, 0x01, 0x00, 0x00, 0x00, 0x7D, 0x0D, 5, 0x1B, 0xFF, 0xFF, 0x20, 0x00 };
    memcpy(t + n, t0, sizeof t0); n += sizeof t0;
    put_str(t, &n, "American Megatrends International, LLC.");
    put_str(t, &n, "AI300.1.00");
    put_str(t, &n, "12/01/2026");
    t[n++] = 0;
    /* Type 1 */
    uint8_t t1[0x1b] = { 1, 0x1b, 0x01, 0x00, 1, 2, 3, 4,
                         0x33, 0x22, 0x11, 0x00, 0x55, 0x44, 0x77, 0x66, 0x88, 0x99, 0xAA, 0xBB, 0xCC, 0xDD, 0xEE, 0xFF,
                         0x06, 5, 6 };
    memcpy(t + n, t1, sizeof t1); n += sizeof t1;
    put_str(t, &n, "To Be Filled By O.E.M.");
    put_str(t, &n, "To Be Filled By O.E.M.");
    put_str(t, &n, "1.0");
    put_str(t, &n, "SN0000001");
    put_str(t, &n, "SKU0001");
    put_str(t, &n, "Default string");
    t[n++] = 0;
    /* Type 2 */
    uint8_t t2[0x0f] = { 2, 0x0f, 0x02, 0x00, 1, 2, 3, 4, 5, 0x09, 6, 0x03, 0x00, 0x0a, 0x00 };
    memcpy(t + n, t2, sizeof t2); n += sizeof t2;
    put_str(t, &n, "OEM Board Co.");
    put_str(t, &n, "AI300-MB");
    put_str(t, &n, "Rev 1.01");
    put_str(t, &n, "BSN0000001");
    put_str(t, &n, "Default string");
    put_str(t, &n, "Default string");
    t[n++] = 0;
    /* Type 3 (SMBIOS 2.7+, no contained elements, SKU at 0x15) */
    uint8_t t3[0x16] = { 3, 0x16, 0x03, 0x00, 1, 0x17, 2, 3, 4, 3, 3, 3, 3, 0, 0, 0, 0, 2, 1, 0, 0, 5 };
    memcpy(t + n, t3, sizeof t3); n += sizeof t3;
    put_str(t, &n, "OEM Chassis Co.");
    put_str(t, &n, "1.0");
    put_str(t, &n, "CSN0000001");
    put_str(t, &n, "Default string");
    put_str(t, &n, "Default string");
    t[n++] = 0;
    /* Type 11 */
    uint8_t t11[5] = { 11, 5, 0x0b, 0x00, 3 };
    memcpy(t + n, t11, sizeof t11); n += sizeof t11;
    put_str(t, &n, "Default string");
    put_str(t, &n, "Default string");
    put_str(t, &n, "Default string");
    t[n++] = 0;
    /* Type 127 */
    uint8_t t127[4] = { 127, 4, 0x7f, 0x00 };
    memcpy(t + n, t127, sizeof t127); n += sizeof t127;
    t[n++] = 0; t[n++] = 0;
    return n;
}

static int cmd_sim_init(int argc, char **argv)
{
    if (argc < 1) die("usage: dmiedit sim-init STATE [--from FILE] [--sec-version 0|1|2] [--no-pnp32] [--no-pnp64] [--no-strict] [--legacy-high] [--reg-alloc 0..5] [--sim-port N] [--lock-type T]");
    sim_config cfg;
    sim_default_config(&cfg);
    const char *from = G.from;
    for (int i = 1; i < argc; i++) {
        if (!strcmp(argv[i], "--sec-version") && i + 1 < argc) cfg.sec_version = (uint16_t)atoi(argv[++i]);
        else if (!strcmp(argv[i], "--no-pnp32")) cfg.pnp32 = 0;
        else if (!strcmp(argv[i], "--no-pnp64")) cfg.pnp64 = 0;
        else if (!strcmp(argv[i], "--no-strict")) cfg.strict = 0;
        else if (!strcmp(argv[i], "--legacy-high")) cfg.legacy_high = 1;
        else if (!strcmp(argv[i], "--reg-alloc") && i + 1 < argc) cfg.reg_alloc = (uint8_t)atoi(argv[++i]);
        else if (!strcmp(argv[i], "--sim-port") && i + 1 < argc) cfg.smi_port = (uint16_t)strtol(argv[++i], NULL, 0);
        else if (!strcmp(argv[i], "--swsmi") && i + 1 < argc) cfg.swsmi = (uint8_t)strtol(argv[++i], NULL, 0);
        else if (!strcmp(argv[i], "--lock-type") && i + 1 < argc) cfg.locked_type = (uint16_t)atoi(argv[++i]);
        else if (!strcmp(argv[i], "--from") && i + 1 < argc) from = argv[++i];
        else die("sim-init: unknown option %s", argv[i]);
    }
    uint8_t *t;
    size_t len;
    if (from) {
        if (smb_load_file(from, &t, &len) != 0) die("cannot read %s", from);
    } else {
        t = calloc(1, 4096);
        len = synth_table(t);
    }
    if (sim_create(argv[0], t, len, &cfg) != 0) die("cannot write %s", argv[0]);
    printf("simulator state %s: %zu-byte table, sec_version=%u, pnp32=%u, pnp64=%u, strict=%u, port=%#x\n",
           argv[0], len, cfg.sec_version, cfg.pnp32, cfg.pnp64, cfg.strict, cfg.smi_port);
    free(t);
    return 0;
}

static int cmd_sim_dump(const char *state, const char *out)
{
    uint8_t *t;
    size_t len;
    uint32_t smis, writes;
    if (sim_load_table(state, &t, &len, &smis, &writes) != 0) return 1;
    if (smb_write_dump(out, t, len) != 0) die("cannot write %s", out);
    printf("%s: %zu-byte table, %u SMIs handled, %u committed writes -> %s\n", state, len, smis, writes, out);
    free(t);
    return 0;
}

/* Export the simulator's ACPI tables as files (tests the hw ACPI reader). */
static int cmd_sim_acpi(const char *state, const char *dir)
{
    backend *be = sim_open(state, 0);
    if (!be) return 1;
    static const struct { const char *sig, *file; } T[] = { { "FACP", "FACP" }, { "UEFI", "UEFI1" } };
    for (size_t i = 0; i < 2; i++) {
        uint8_t *t; size_t n;
        if (be->read_acpi(be, T[i].sig, 0, &t, &n) != 0) continue;
        char p[1024];
        snprintf(p, sizeof p, "%s/%s", dir, T[i].file);
        FILE *f = fopen(p, "wb");
        if (!f) die("cannot write %s", p);
        fwrite(t, 1, n, f);
        fclose(f);
        free(t);
        printf("wrote %s (%zu bytes)\n", p, n);
    }
    be->close(be);
    return 0;
}

/* ------------------------------------------------------------ main */

static void usage(void)
{
    printf(
"dmiedit %s - edit SMBIOS/DMI strings on AMI Aptio firmware from Linux\n"
"\n"
"Usage: dmiedit [options] <command> [args]\n"
"\n"
"Commands:\n"
"  fields                     list editable fields (AMIDEWIN switch names)\n"
"  info [FIELD...]            show fields from the OS SMBIOS table (no SMI)\n"
"  probe [--smi]              detect the firmware interface (--smi: read-only test call)\n"
"  get [FIELD...]             read fields live from firmware via SMI\n"
"  set FIELD VALUE            change a field (e.g. set SP \"AI300 Pro\")\n"
"  set-raw TYPE OFF KIND VAL  change any field; KIND = str|byte|word|dword|uuid\n"
"  dump FILE                  read whole table via SMI, write dmidecode dump\n"
"  sim-init STATE [opts]      create a simulator state (testing)\n"
"  sim-dump STATE FILE        export simulator table as dmidecode dump\n"
"  sim-acpi STATE DIR         export simulator FACP/UEFI tables as files\n"
"  iomem-check FILE PHYS LEN  test the reserved-memory check on an iomem file\n"
"\n"
"Options:\n"
"  -y, --yes                  do not ask for confirmation\n"
"  -n, --dry-run              read + show the change, send no write SMI\n"
"      --validate             also send a validate-only SET (control=0) first;\n"
"                             with --dry-run, ask firmware to validate only.\n"
"                             AMIDEWIN never does this - untested on AMI firmware\n"
"      --instance N           Nth structure of the type (default 0)\n"
"      --index N              string number for OS / SCO fields\n"
"      --from FILE            info/sim-init: read table from file (raw or dmidecode dump)\n"
"      --buffer MODE          auto|secure|legacy (default auto)\n"
"      --abi MODE             auto|32|64 (default auto)\n"
"      --port N               override SMI command port (default: FACP, else 0xB2)\n"
"      --acpi-dir DIR         read ACPI tables from DIR\n"
"      --sim STATE            use the firmware simulator instead of hardware\n"
"  -v, --verbose              trace SMIs and protocol steps\n"
"  -V, --version\n", DMIEDIT_VERSION);
}

int main(int argc, char **argv)
{
    int i = 1;
    char *rest[64];
    int nrest = 0;
    for (; i < argc; i++) {
        char *a = argv[i];
        if (!strcmp(a, "-h") || !strcmp(a, "--help")) { usage(); return 0; }
        else if (!strcmp(a, "-V") || !strcmp(a, "--version")) { printf("dmiedit %s\n", DMIEDIT_VERSION); return 0; }
        else if (!strcmp(a, "-v") || !strcmp(a, "--verbose")) G.verbose++;
        else if (!strcmp(a, "-vv")) G.verbose += 2;
        else if (!strcmp(a, "-y") || !strcmp(a, "--yes")) G.yes = 1;
        else if (!strcmp(a, "-n") || !strcmp(a, "--dry-run")) G.dry_run = 1;
        else if (!strcmp(a, "--validate")) G.validate = 1;
        else if (!strcmp(a, "--smi")) G.smi_probe = 1;
        else if (!strcmp(a, "--instance") && i + 1 < argc) G.instance = atoi(argv[++i]);
        else if (!strcmp(a, "--index") && i + 1 < argc) G.index = atoi(argv[++i]);
        else if (!strcmp(a, "--sim") && i + 1 < argc) G.sim = argv[++i];
        else if (!strcmp(a, "--acpi-dir") && i + 1 < argc) G.acpi_dir = argv[++i];
        else if (!strcmp(a, "--from") && i + 1 < argc && (nrest == 0 || strcmp(rest[0], "sim-init"))) G.from = argv[++i];
        else if (!strcmp(a, "--port") && i + 1 < argc) G.po.port_override = (int)strtol(argv[++i], NULL, 0);
        else if (!strcmp(a, "--buffer") && i + 1 < argc) {
            const char *m = argv[++i];
            G.po.buf = !strcmp(m, "secure") ? BUF_SECURE : !strcmp(m, "legacy") ? BUF_LEGACY : BUF_AUTO;
        } else if (!strcmp(a, "--abi") && i + 1 < argc) {
            const char *m = argv[++i];
            G.po.abi = !strcmp(m, "32") ? ABI_32 : !strcmp(m, "64") ? ABI_64 : ABI_AUTO;
        } else if (nrest < 64) rest[nrest++] = a;
    }
    if (nrest == 0) { usage(); return 1; }
    const char *cmd = rest[0];
    char **args = rest + 1;
    int nargs = nrest - 1;

    if (!strcmp(cmd, "fields")) return cmd_fields();
    if (!strcmp(cmd, "info")) return cmd_info(nargs, args);
    if (!strcmp(cmd, "probe")) return cmd_probe();
    if (!strcmp(cmd, "get")) return cmd_get(nargs, args);
    if (!strcmp(cmd, "set")) {
        if (nargs != 2) die("usage: dmiedit set FIELD VALUE");
        return cmd_set(args[0], args[1]);
    }
    if (!strcmp(cmd, "set-raw")) {
        if (nargs != 4) die("usage: dmiedit set-raw TYPE OFFSET KIND VALUE");
        return cmd_set_raw(args[0], args[1], args[2], args[3]);
    }
    if (!strcmp(cmd, "dump")) {
        if (nargs != 1) die("usage: dmiedit dump FILE");
        return cmd_dump(args[0]);
    }
    if (!strcmp(cmd, "sim-init")) return cmd_sim_init(nargs, args);
    if (!strcmp(cmd, "sim-dump")) {
        if (nargs != 2) die("usage: dmiedit sim-dump STATE FILE");
        return cmd_sim_dump(args[0], args[1]);
    }
    if (!strcmp(cmd, "sim-acpi")) {
        if (nargs != 2) die("usage: dmiedit sim-acpi STATE DIR");
        return cmd_sim_acpi(args[0], args[1]);
    }
    if (!strcmp(cmd, "iomem-check")) {
        if (nargs != 3) die("usage: dmiedit iomem-check FILE PHYS LEN");
        int r = iomem_is_reserved(args[0], strtoull(args[1], NULL, 0), strtoull(args[2], NULL, 0));
        puts(r ? "reserved" : "not reserved");
        return !r;
    }
    die("unknown command '%s' (try --help)", cmd);
}
