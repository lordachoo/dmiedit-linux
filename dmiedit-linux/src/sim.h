/* sim.h - AMI firmware emulator (for testing without hardware) */
#ifndef DMIEDIT_SIM_H
#define DMIEDIT_SIM_H

#include <stddef.h>
#include <stdint.h>

typedef struct {
    uint16_t sec_version;   /* 0 = no "UEFI" comm table (legacy), 1 or 2 */
    uint8_t swsmi;          /* SW SMI value for buffer alloc (0 => 0xD9 implied) */
    uint8_t pnp32;          /* firmware answers 0x50-0x52 */
    uint8_t pnp64;          /* firmware answers 0x53 (0x58-0x5a) */
    uint8_t strict;         /* reject buffers outside the firmware comm buffer */
    uint8_t legacy_high;    /* legacy DMA buffer above 4 GiB */
    uint8_t reg_alloc;      /* no table: answer to the register-only request
                             * 0 ignore, 1 grant, 2 grant on 2nd attempt only,
                             * 3 clobber ECX without an address,
                             * 4 header outside, 5 buffer outside fw memory */
    uint16_t smi_port;
    uint16_t locked_type;   /* SMBIOS type that is read-only (0xffff = none) */
} sim_config;

void sim_default_config(sim_config *c);
int sim_create(const char *state_file, const uint8_t *table, size_t len,
               const sim_config *cfg);
/* Read back the current table and counters from a state file. */
int sim_load_table(const char *state_file, uint8_t **table, size_t *len,
                   uint32_t *smi_count, uint32_t *write_count);

#endif
