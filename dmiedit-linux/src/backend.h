/* backend.h - platform access abstraction (real hardware or simulator)
 *
 * Everything the protocol layer needs from the platform goes through this
 * interface, so the exact same pnp.c code runs against real firmware
 * (hw.c) and against the firmware emulator (sim.c).
 */
#ifndef DMIEDIT_BACKEND_H
#define DMIEDIT_BACKEND_H

#include <stddef.h>
#include <stdint.h>

/* Register image for one SMI.  Layout/meaning mirrors the 0x1c-byte block
 * passed to amifldrv64.sys IOCTL 0xFA002F1C (EDI,ESI,EBP,EBX,EDX,ECX,EAX). */
typedef struct {
    uint32_t eax, ebx, ecx, edx, esi, edi;
} smi_regs;

typedef struct backend backend;
struct backend {
    const char *name;
    /* Map 'len' bytes of physical memory; returns NULL on failure. */
    volatile uint8_t *(*map)(backend *be, uint64_t phys, size_t len);
    void (*unmap)(backend *be, volatile uint8_t *p, size_t len);
    /* Trigger a software SMI: regs->eax low byte = value written to 'port'.
     * Registers are updated with what firmware returned. */
    int (*smi)(backend *be, uint16_t port, smi_regs *r);
    /* Read ACPI table 'sig' (4 chars), 'instance' 0 = first.  Caller frees. */
    int (*read_acpi)(backend *be, const char *sig, int instance,
                     uint8_t **buf, size_t *len);
    /* Allocate physically-contiguous, pinned memory (legacy path only). */
    int (*alloc_dma)(backend *be, size_t len, uint64_t *phys,
                     volatile uint8_t **virt);
    void (*free_dma)(backend *be, volatile uint8_t *virt, size_t len);
    /* 1 if [phys, phys+len) is firmware-reserved memory, 0 if not / unknown.
     * Guards addresses that no ACPI table vouches for. */
    int (*fw_region)(backend *be, uint64_t phys, size_t len);
    void (*close)(backend *be);
    void *priv;
};

/* The /proc/iomem test behind hw's fw_region (file path is a parameter so
 * the test-suite can feed it samples). */
int iomem_is_reserved(const char *path, uint64_t phys, size_t len);
backend *hw_open(const char *acpi_dir, int verbose);
backend *sim_open(const char *state_file, int verbose);
int sim_save(backend *be);           /* persist simulator state */

#endif
