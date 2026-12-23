/* pnp.h - AMI PnP-SMBIOS-over-SMI protocol (as used by AMIDEWIN 5.27) */
#ifndef DMIEDIT_PNP_H
#define DMIEDIT_PNP_H

#include "backend.h"
#include <stdint.h>

/* PnP SMBIOS function numbers (value placed in the parameter block). */
#define PNP_GET_INFO32     0x50
#define PNP_GET_STRUCT32   0x51
#define PNP_SET_STRUCT32   0x52
#define PNP_GET_INFO64     0x58   /* sent with AL=0x53 */
#define PNP_GET_STRUCT64   0x59   /* sent with AL=0x53 */
#define PNP_SET_STRUCT64   0x5a   /* sent with AL=0x53 */
#define PNP_SMI64_AL       0x53

/* SET_STRUCTURE command codes (byte 0 of the change packet). */
#define CMD_BYTE    0
#define CMD_WORD    1
#define CMD_DWORD   2
#define CMD_ADD     3
#define CMD_DELETE  4
#define CMD_STRING  5
#define CMD_BLOCK   6

/* Secure SMM communication (AMI "SmmBufferSecurityLib"). */
#define SEC_STATUS_ALLOC   0xC0000001u
#define SEC_STATUS_FREE    0xC0000002u
#define SEC_STATUS_3       0xC0000003u
#define SEC_STATUS_CALL    0xC0000004u
#define SEC_DEFAULT_SWSMI  0xD9
#define SEC_BUFFER_SIZE    0x11000u
#define PNP_BUFFER_SIZE    0x2800u
#define CHANGE_PKT_SIZE    0x1000u

/* GUID identifying AMI's SMM communication ACPI "UEFI" table:
 * {BAEDB05D-F2CE-485B-B454-C251870CDEFC} (raw bytes as stored). */
extern const uint8_t AMI_SMM_COMM_GUID[16];

typedef enum { BUF_AUTO = 0, BUF_SECURE, BUF_LEGACY } buf_mode;
typedef enum { ABI_AUTO = 0, ABI_32, ABI_64 } abi_mode;

typedef struct {
    backend *be;
    int verbose;
    uint16_t smi_port;

    /* secure comm channel */
    int secure;                   /* 1 if using firmware-provided buffer */
    int reg_alloc;                /* 1 if obtained without a "UEFI" table */
    uint16_t sec_version;
    uint8_t swsmi;
    uint64_t hdr_phys;
    volatile uint8_t *hdr;
    uint8_t saved_hdr[0x18];

    /* PnP parameter buffer */
    uint64_t buf_phys;
    volatile uint8_t *buf;
    size_t buf_len;
    int buf_is_dma;

    /* results of GET_INFO */
    int abi64;
    uint8_t dmi_rev;
    uint16_t num_structs;
    uint16_t max_struct_size;
    uint64_t storage_base;
    uint16_t storage_size;
    uint16_t dmi_selector;        /* storage_base >> 4 (as AMIDEWIN) */
    uint16_t bios_selector;       /* always 0 in AMIDEWIN */

    uint16_t last_status;         /* AX from last SMBIOS call */
} pnp_ctx;

typedef struct {
    buf_mode buf;
    abi_mode abi;
    int port_override;            /* -1 = from FACP */
    int verbose;
} pnp_opts;

/* Detect channel, obtain buffer, issue GET_INFO.  0 on success. */
int pnp_open(pnp_ctx *c, backend *be, const pnp_opts *o);
void pnp_close(pnp_ctx *c);

/* GET_STRUCTURE.  *handle in = handle to fetch (0 = first), out = next.
 * out must hold max_struct_size bytes.  Returns AX status (0 = ok). */
int pnp_get_struct(pnp_ctx *c, uint16_t *handle, uint8_t *out, size_t outsz);

/* SET_STRUCTURE.  pkt is the change packet (CHANGE_PKT_SIZE bytes).
 * control: bit0 1 = apply, 0 = validate only.  Returns AX status. */
int pnp_set_struct(pnp_ctx *c, const uint8_t *pkt, uint8_t control);

/* Discovery helpers (no SMI issued). */
int pnp_read_smi_port(backend *be, uint16_t *port);
int pnp_find_sec_table(backend *be, uint16_t *version, uint64_t *hdr_phys,
                       uint8_t *swsmi);

const char *pnp_strerror(int ax);

/* Build a change packet exactly like AMIDEWIN: the structure as returned by
 * GET_STRUCT is copied to pkt+0x0C (header + formatted area), then 'data'
 * (string / block payload) overlays pkt+0x10. */
void pnp_build_pkt(uint8_t *pkt, uint8_t cmd, uint8_t field_off,
                   uint32_t mask, uint32_t value,
                   const uint8_t *structure, size_t struct_len,
                   const void *data, uint16_t data_len);

#endif
