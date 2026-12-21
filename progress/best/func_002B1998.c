typedef struct Chunk {
    s32 prev_size;
    s32 size;
    struct Chunk *fd;
    struct Chunk *bk;
} Chunk;

extern void func_003F9698(char *fmt, ...);
extern u32 D_004404E0[];
extern char D_0047DF10[];
extern char D_0047DEC8[];
extern char D_0047DF30[];

static inline s32 bin_size(s32 b)
{
    if (b < 0)
        b = 0;
    if (b < 0x40)
        return (b + 1) << 3;
    if (b < 0x60)
        return (b << 6) - 0xDC0;
    if (b < 0x70)
        return ((b - 0x5F) << 9) + 0xA00;
    if (b < 0x78)
        return ((b - 0x6F) << 12) + 0x2A00;
    if (b < 0x7C)
        return ((b - 0x77) << 15) + 0xAA00;
    if (b < 0x7E)
        return ((b - 0x7B) << 18) + 0x2AA00;
    return 0x1000000;
}

void func_002B1998(void)
{
    s32 i;
    s32 count;
    s32 total;
    s32 chunks;
    Chunk *p;
    Chunk *bin;
    Chunk *next;
    s32 sz;
    s32 size1;
    s32 size2;

    func_003F9698(D_0047DF10);
    count = 0;
    total = 0;
    for (i = 2; i < 0x80; i++) {
        bin = (Chunk *)&D_004404E0[(i - 1) * 2];
        p = (Chunk *)D_004404E0[i * 2];
        chunks = 0;
        while (p != bin) {
            next = p->fd;
            if (next->bk != p) {
                func_003F9698(D_0047DEC8, chunks, i);
                for (;;)
                    ;
            }
            sz = p->size & 0xFFFFFFFE;
            chunks++;
            total += sz;
            p = next;
        }
        count += chunks;
        if (((i - 2) & 3) == 3) {
            size1 = bin_size(i - 5);
            size2 = bin_size(i - 2);
            func_003F9698(D_0047DF30, i - 3, i, size1, size2, count, total);
            total = 0;
            count = 0;
        }
    }
    size1 = bin_size(0x80 - 5);
    size2 = bin_size(0x80 - 2);
    func_003F9698(D_0047DF30, 0x80 - 3, 0x80, size1, size2, count, total);
}
