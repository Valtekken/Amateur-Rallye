extern char D_00488890[]; extern void func_003F9698(char *);

#define CHCR (*(volatile unsigned int *)0x1000a000)
#define QWC  (*(volatile unsigned int *)0x1000a020)
#define DMA  (*(volatile unsigned int *)0x1000a010)

int func_003C7EC0(unsigned int a, unsigned int b) {
    unsigned int n = 0;

    if (CHCR & 0x100) {
        do {
            if (n++ > 0x1000000) goto fail;
        } while (CHCR & 0x100);
    }

    QWC = 6;
    if ((a & 0x70000000) == 0x70000000)
        DMA = (a & 0xfffffff) | 0x80000000;
    else
        DMA = a & 0xfffffff;

    CHCR = 0x101;
    if (CHCR & 0x100) {
        do {
            if (n++ > 0x1000000) goto fail;
        } while (CHCR & 0x100);
    }

    QWC = *(u64 *)(a + 0x50) & 0x7fff;
    if ((b & 0x70000000) == 0x70000000)
        DMA = (b & 0xfffffff) | 0x80000000;
    else
        DMA = b & 0xfffffff;

    CHCR = 0x101;
    return 0;

fail:
    func_003F9698(D_00488890);
    return -1;
}
