/* smbios.c - SMBIOS structure parsing helpers */
#include "smbios.h"
#include <string.h>

size_t smb_struct_size(const uint8_t *p, size_t max)
{
    if (max < 4) return 0;
    size_t i = p[1];
    if (i < 4 || i > max) return 0;
    /* string-set ends with two consecutive NULs */
    while (i + 1 < max) {
        if (p[i] == 0 && p[i + 1] == 0) return i + 2;
        i++;
    }
    return 0;
}

int smb_next(const uint8_t *buf, size_t len, size_t *off, smb_struct *s)
{
    if (*off + 4 > len) return 0;
    const uint8_t *p = buf + *off;
    size_t sz = smb_struct_size(p, len - *off);
    if (!sz) return -1;
    s->type = p[0];
    s->len = p[1];
    s->handle = (uint16_t)(p[2] | (p[3] << 8));
    s->data = p;
    s->total = sz;
    *off += sz;
    return 1;
}

const char *smb_string(const smb_struct *s, uint8_t idx, char *out, size_t outsz)
{
    if (!idx || !outsz) return NULL;
    const char *p = (const char *)s->data + s->len;
    const char *end = (const char *)s->data + s->total;
    for (uint8_t n = 1; p < end && *p; n++) {
        size_t l = strnlen(p, (size_t)(end - p));
        if (n == idx) {
            if (l >= outsz) l = outsz - 1;
            memcpy(out, p, l);
            out[l] = 0;
            return out;
        }
        p += l + 1;
    }
    return NULL;
}

int smb_string_count(const smb_struct *s)
{
    const char *p = (const char *)s->data + s->len;
    const char *end = (const char *)s->data + s->total;
    int n = 0;
    while (p < end && *p) {
        p += strnlen(p, (size_t)(end - p)) + 1;
        n++;
    }
    return n;
}

#include <stdio.h>
#include <stdlib.h>

static int slurp(const char *path, uint8_t **buf, size_t *len)
{
    FILE *f = fopen(path, "rb");
    if (!f) return -1;
    size_t cap = 8192, n = 0;
    uint8_t *b = malloc(cap);
    size_t r;
    while ((r = fread(b + n, 1, cap - n, f)) > 0) {
        n += r;
        if (n == cap) { cap *= 2; b = realloc(b, cap); }
    }
    fclose(f);
    *buf = b;
    *len = n;
    return 0;
}

int smb_load_file(const char *path, uint8_t **table, size_t *len)
{
    uint8_t *b;
    size_t n;
    if (slurp(path, &b, &n) != 0) return -1;
    uint64_t addr = 0, tlen = 0;
    if (n >= 24 && memcmp(b, "_SM3_", 5) == 0) {
        tlen = (uint32_t)(b[12] | (b[13] << 8) | (b[14] << 16) | ((uint32_t)b[15] << 24));
        for (int i = 7; i >= 0; i--) addr = (addr << 8) | b[16 + i];
    } else if (n >= 31 && memcmp(b, "_SM_", 4) == 0) {
        tlen = (uint16_t)(b[0x16] | (b[0x17] << 8));
        addr = (uint32_t)(b[0x18] | (b[0x19] << 8) | (b[0x1a] << 16) | ((uint32_t)b[0x1b] << 24));
    } else {
        *table = b;          /* raw table */
        *len = n;
        return 0;
    }
    if (addr >= n) { free(b); return -1; }
    if (addr + tlen > n) tlen = n - addr;
    uint8_t *t = malloc(tlen ? tlen : 1);
    memcpy(t, b + addr, tlen);
    free(b);
    *table = t;
    *len = tlen;
    return 0;
}

int smb_write_dump(const char *path, const uint8_t *table, size_t len)
{
    uint8_t ep[32] = {0};
    memcpy(ep, "_SM3_", 5);
    ep[6] = 0x18;           /* entry point length */
    ep[7] = 3; ep[8] = 2;   /* SMBIOS 3.2 */
    ep[9] = 0;              /* docrev */
    ep[10] = 1;             /* entry point revision */
    for (int i = 0; i < 4; i++) ep[12 + i] = (uint8_t)(len >> (8 * i));
    ep[16] = 32;            /* table address = file offset 32 */
    uint8_t sum = 0;
    for (int i = 0; i < 0x18; i++) sum = (uint8_t)(sum + ep[i]);
    ep[5] = (uint8_t)(0 - sum);
    FILE *f = fopen(path, "wb");
    if (!f) return -1;
    int ok = fwrite(ep, 1, 32, f) == 32 && fwrite(table, 1, len, f) == len;
    return (fclose(f) == 0 && ok) ? 0 : -1;
}
