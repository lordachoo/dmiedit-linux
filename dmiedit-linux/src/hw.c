/* hw.c - real hardware backend (Linux, x86-64, root)
 *
 * Replaces amifldrv64.sys:
 *   - SMI trigger   : ioperm() + "out dx, al" with EBX/ECX/ESI/EDI loaded
 *                     (same register set the driver's stub at .text+0x157f loads)
 *   - phys mapping  : /dev/mem (O_SYNC => uncached)
 *   - legacy buffer : 2 MiB hugetlb page, physical address via /proc/self/pagemap
 *   - ACPI tables   : /sys/firmware/acpi/tables
 */
#define _GNU_SOURCE
#include "backend.h"
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <unistd.h>
#if defined(__x86_64__) || defined(__i386__)
#include <sys/io.h>
#endif

typedef struct {
    int memfd;
    int verbose;
    char acpi_dir[256];
    long pagesz;
    uint16_t io_port_enabled;
} hw_priv;

#define HV(...) do { if (p->verbose) fprintf(stderr, "[hw] " __VA_ARGS__); } while (0)

static volatile uint8_t *hw_map(backend *be, uint64_t phys, size_t len)
{
    hw_priv *p = be->priv;
    if (p->memfd < 0) {
        p->memfd = open("/dev/mem", O_RDWR | O_SYNC);
        if (p->memfd < 0) { perror("open /dev/mem"); return NULL; }
    }
    uint64_t base = phys & ~(uint64_t)(p->pagesz - 1);
    size_t off = (size_t)(phys - base);
    size_t mlen = (off + len + (size_t)p->pagesz - 1) & ~((size_t)p->pagesz - 1);
    void *m = mmap(NULL, mlen, PROT_READ | PROT_WRITE, MAP_SHARED, p->memfd, (off_t)base);
    if (m == MAP_FAILED) {
        fprintf(stderr, "mmap /dev/mem @%#llx+%#zx: %s%s\n", (unsigned long long)phys, len,
                strerror(errno),
                errno == EPERM ? " (kernel lockdown / CONFIG_STRICT_DEVMEM / CONFIG_IO_STRICT_DEVMEM?)" : "");
        return NULL;
    }
    HV("mapped phys %#llx len %#zx\n", (unsigned long long)phys, len);
    return (volatile uint8_t *)m + off;
}

static void hw_unmap(backend *be, volatile uint8_t *v, size_t len)
{
    hw_priv *p = be->priv;
    uintptr_t a = (uintptr_t)v;
    uintptr_t base = a & ~(uintptr_t)(p->pagesz - 1);
    size_t mlen = ((a - base) + len + (size_t)p->pagesz - 1) & ~((size_t)p->pagesz - 1);
    munmap((void *)base, mlen);
}

static int hw_smi(backend *be, uint16_t port, smi_regs *r)
{
#if defined(__x86_64__)
    hw_priv *p = be->priv;
    if (p->io_port_enabled != port) {
        if (ioperm(port, 1, 1) != 0) {
            fprintf(stderr, "ioperm(%#x): %s (need root; blocked by kernel lockdown)\n",
                    port, strerror(errno));
            return -1;
        }
        p->io_port_enabled = port;
    }
    uint32_t a = r->eax, b = r->ebx, c = r->ecx, d = port, s = r->esi, di = r->edi;
    HV("SMI out %#x <- %#x  EBX=%#x ECX=%#x ESI=%#x EDI=%#x\n", port, a & 0xff, b, c, s, di);
    __asm__ __volatile__("outb %%al, %%dx"
                         : "+a"(a), "+b"(b), "+c"(c), "+d"(d), "+S"(s), "+D"(di)
                         :
                         : "memory", "cc");
    r->eax = a; r->ebx = b; r->ecx = c; r->edx = d; r->esi = s; r->edi = di;
    HV("SMI ret EAX=%#x EBX=%#x ECX=%#x EDX=%#x ESI=%#x EDI=%#x\n", a, b, c, d, s, di);
    return 0;
#else
    (void)be; (void)port; (void)r;
    fprintf(stderr, "SMI trigger only supported on x86-64\n");
    return -1;
#endif
}

static int read_file(const char *path, uint8_t **buf, size_t *len)
{
    int fd = open(path, O_RDONLY);
    if (fd < 0) return -1;
    size_t cap = 4096, n = 0;
    uint8_t *b = malloc(cap);
    for (;;) {
        if (n == cap) { cap *= 2; b = realloc(b, cap); }
        ssize_t r = read(fd, b + n, cap - n);
        if (r < 0) { if (errno == EINTR) continue; free(b); close(fd); return -1; }
        if (r == 0) break;
        n += (size_t)r;
    }
    close(fd);
    *buf = b;
    *len = n;
    return 0;
}

static int hw_read_acpi(backend *be, const char *sig, int instance, uint8_t **buf, size_t *len)
{
    hw_priv *p = be->priv;
    char path[512];
    /* Linux names the first table "SIG" or "SIG1", following ones "SIG2".. */
    if (instance == 0) {
        snprintf(path, sizeof path, "%s/%s", p->acpi_dir, sig);
        if (read_file(path, buf, len) == 0) return 0;
        snprintf(path, sizeof path, "%s/%s1", p->acpi_dir, sig);
        return read_file(path, buf, len);
    }
    snprintf(path, sizeof path, "%s/%s%d", p->acpi_dir, sig, instance + 1);
    return read_file(path, buf, len);
}

/* Legacy path: firmware dereferences a physical pointer into OS RAM.
 * Use a locked 2 MiB hugetlb page (physically contiguous) and read its PFN. */
#define HUGE_SZ (2u * 1024 * 1024)
static int hw_alloc_dma(backend *be, size_t len, uint64_t *phys, volatile uint8_t **virt)
{
    hw_priv *p = be->priv;
    if (len > HUGE_SZ) return -1;
    void *m = mmap(NULL, HUGE_SZ, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS | MAP_HUGETLB | MAP_POPULATE | MAP_LOCKED, -1, 0);
    if (m == MAP_FAILED) {
        fprintf(stderr, "legacy buffer: hugetlb mmap failed (%s). Try: echo 4 > /proc/sys/vm/nr_hugepages\n",
                strerror(errno));
        return -1;
    }
    memset(m, 0, HUGE_SZ);
    int fd = open("/proc/self/pagemap", O_RDONLY);
    uint64_t ent = 0;
    if (fd < 0 || pread(fd, &ent, 8, (off_t)((uintptr_t)m / (uintptr_t)p->pagesz) * 8) != 8) {
        if (fd >= 0) close(fd);
        munmap(m, HUGE_SZ);
        return -1;
    }
    close(fd);
    uint64_t pfn = ent & ((1ull << 55) - 1);
    if (!(ent & (1ull << 63)) || pfn == 0) {
        fprintf(stderr, "legacy buffer: PFN not available (need CAP_SYS_ADMIN)\n");
        munmap(m, HUGE_SZ);
        return -1;
    }
    *phys = pfn * (uint64_t)p->pagesz;
    *virt = m;
    HV("legacy hugepage buffer phys %#llx\n", (unsigned long long)*phys);
    return 0;
}

static void hw_free_dma(backend *be, volatile uint8_t *v, size_t len)
{
    (void)be; (void)len;
    munmap((void *)v, HUGE_SZ);
}

/* Only top-level (unindented) entries count: they are the firmware memory map.
 * Without root the kernel shows every range as 0-0, which never matches. */
int iomem_is_reserved(const char *path, uint64_t phys, size_t len)
{
    FILE *f = fopen(path, "r");
    if (!f) return 0;
    char line[256];
    int ok = 0;
    if (len == 0 || phys + len < phys) { fclose(f); return 0; }
    while (!ok && fgets(line, sizeof line, f)) {
        unsigned long long lo, hi;
        int n = 0;
        if (line[0] == ' ' || sscanf(line, "%llx-%llx : %n", &lo, &hi, &n) != 2 || !n) continue;
        const char *name = line + n;
        if (strncasecmp(name, "reserved", 8) && strncasecmp(name, "ACPI ", 5)) continue;
        if (hi > lo && phys >= lo && phys + len - 1 <= hi) ok = 1;
    }
    fclose(f);
    return ok;
}

static int hw_fw_region(backend *be, uint64_t phys, size_t len)
{
    (void)be;
    return iomem_is_reserved("/proc/iomem", phys, len);
}

static void hw_close(backend *be)
{
    hw_priv *p = be->priv;
    if (p->memfd >= 0) close(p->memfd);
    free(p);
    free(be);
}

backend *hw_open(const char *acpi_dir, int verbose)
{
    backend *be = calloc(1, sizeof *be);
    hw_priv *p = calloc(1, sizeof *p);
    p->memfd = -1;
    p->verbose = verbose;
    p->pagesz = sysconf(_SC_PAGESIZE);
    snprintf(p->acpi_dir, sizeof p->acpi_dir, "%s",
             acpi_dir ? acpi_dir : "/sys/firmware/acpi/tables");
    be->name = "hardware";
    be->map = hw_map;
    be->unmap = hw_unmap;
    be->smi = hw_smi;
    be->read_acpi = hw_read_acpi;
    be->alloc_dma = hw_alloc_dma;
    be->free_dma = hw_free_dma;
    be->fw_region = hw_fw_region;
    be->close = hw_close;
    be->priv = p;
    return be;
}
