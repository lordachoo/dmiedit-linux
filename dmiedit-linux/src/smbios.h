/* smbios.h - SMBIOS structure parsing helpers */
#ifndef DMIEDIT_SMBIOS_H
#define DMIEDIT_SMBIOS_H

#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint8_t type;
    uint8_t len;          /* formatted-area length */
    uint16_t handle;
    const uint8_t *data;  /* start of structure (header) */
    size_t total;         /* formatted area + string-set incl. double NUL */
} smb_struct;

/* Parse one structure at buf[*off]; advances *off.  Returns 1 ok, 0 end, -1 bad. */
int smb_next(const uint8_t *buf, size_t len, size_t *off, smb_struct *s);
/* Size of a single structure starting at p (max 'max' bytes), or 0 if malformed. */
size_t smb_struct_size(const uint8_t *p, size_t max);
/* Return string #idx (1-based) of structure, or NULL. */
const char *smb_string(const smb_struct *s, uint8_t idx, char *out, size_t outsz);
/* Count strings in the string-set. */
int smb_string_count(const smb_struct *s);

/* Load an SMBIOS table from a raw table file (/sys/firmware/dmi/tables/DMI)
 * or a dmidecode --dump-bin file (entry point + table).  Caller frees. */
int smb_load_file(const char *path, uint8_t **table, size_t *len);
/* Write a dmidecode-compatible dump (SMBIOS 3.x entry point + table). */
int smb_write_dump(const char *path, const uint8_t *table, size_t len);

#endif
