extern void *func_00152D28(int);
extern void *func_00152F00(void *, void *, void *, int, void *);
extern void *func_002B1FC0(int);
extern void func_002B2028(void *);
extern void func_0036D298(void *, void **, long long, int *);
extern void *func_003D2910(int);
extern void func_003F93CC(void *, void *, int);
extern char D_0040E618[];
extern char D_00486690[];
extern char D_00486708[];

void *func_00369DD0(char *self)
{
    char sp20;
    float sp60[4];
    long long sp70;
    int sp78;
    int sp7C;
    char *p19;
    char *p18;
    char *end;
    long long key;
    void *found;
    int alloc;
    void *buf;

    *(void **)self = D_00486690;
    *(int *)(self + 4) = 0;
    *(int *)(self + 8) = 0;
    *(int *)(self + 0xC) = 0;

    p19 = self + 0x10;
    sp20 = *(unsigned char *)(p19 + 1);
    *(unsigned char *)(p19 + 1) = 0;
    *(unsigned char *)(p19 + 2) = 0;
    *(unsigned char *)(p19 + 1) = sp20;
    *(unsigned char *)(p19 + 3) = 0;
    *(int *)(self + 0x14) = 0;
    *(int *)(self + 0x18) = 0;
    *(int *)(self + 0x1C) = 0;
    *(int *)(self + 0x20) = 0;

    sp70 = 100;
    end = D_00486708 + 0xE0;
    found = func_00152F00(D_00486708, end, &sp70, 0, (void *)(self + 0x14));
    if (found != end) key = *(long long *)found;
    else key = *(long long *)(D_00486708 + 0xD8);

    p18 = p19 + 4;
    {
        int cur = *(int *)(p18 + 4);
        int beg = *(int *)(p19 + 4);
        long long sz = (long long)(int)(key << 32 >> 32);
        if ((unsigned int)((cur - beg) >> 2) < (unsigned int)sz) {
            void **curp = *(void ***)(p18 + 4);
            sp7C = ((int)curp - *(int *)(p19 + 4)) >> 2;
            if (sz != 0) {
                alloc = (int)sz * 4;
                if (alloc != 0) {
                    buf = func_002B1FC0(alloc);
                    if (buf == 0) buf = func_003D2910(alloc);
                } else {
                    if (*(void **)(D_0040E618 - 4) != 0) {
                        buf = *(void **)(D_0040E618 - 4);
                        *(void **)(D_0040E618 - 4) = *(void **)buf;
                    } else {
                        buf = func_00152D28(0);
                    }
                }
            } else {
                buf = 0;
                alloc = 0;
            }
            func_003F93CC(buf, *(void **)(p19 + 4), (((int)curp - *(int *)(p19 + 4)) >> 2) * 4);
            {
                void *b = *(void **)(p19 + 4);
                int d = (*(int *)(p18 + 8) - (int)b) >> 2;
                if (d != 0) {
                    if (d * 4 != 0) func_002B2028(b);
                    else { *(void **)b = *(void **)(D_0040E618 - 4); *(void **)(D_0040E618 - 4) = b; }
                }
            }
            *(void **)(p19 + 4) = buf;
            *(void **)(p18 + 8) = (char *)buf + alloc;
            *(void **)(p18 + 4) = (char *)buf + sp7C * 4;
        }
    }

    sp78 = 0;
    func_0036D298(p18, *(void ***)(p18 + 4), (long long)(int)(key << 32 >> 32), &sp78);
    *(int *)(p19 + 0x10) = 0;

    *(int *)(self + 0x24) = 0; *(int *)(self + 0x28) = 0; *(int *)(self + 0x2C) = 0;
    *(int *)(self + 0x30) = 0; *(int *)(self + 0x34) = 0; *(int *)(self + 0x38) = 0;

    sp60[0] = 0.0f; sp60[1] = 0.0f; sp60[2] = 0.0f; sp60[3] = 0.0f;
    *(int *)(self + 0x40) = 1000;
    *(int *)(self + 0x3C) = 1000;
    *(float *)(self + 0x90) = 1.0f;
    *(int *)(self + 0xD0) = 0;
    *(float *)(self + 0x94) = sp60[1];
    *(float *)(self + 0x98) = sp60[2];
    *(float *)(self + 0x9C) = sp60[3];

    sp60[0] = sp60[1]; sp60[1] = 1.0f; sp60[2] = sp60[1]; /* wrong, but try to get structure */
    *(float *)(self + 0xA0) = 0.0f;
    *(float *)(self + 0xA4) = 1.0f;
    *(float *)(self + 0xA8) = 0.0f;
    *(float *)(self + 0xAC) = 0.0f;

    *(float *)(self + 0xB0) = 0.0f;
    *(float *)(self + 0xB4) = 0.0f;
    *(float *)(self + 0xB8) = 1.0f;
    *(float *)(self + 0xBC) = 0.0f;

    *(float *)(self + 0xC0) = 0.0f;
    *(float *)(self + 0xC4) = 0.0f;
    *(float *)(self + 0xC8) = 0.0f;
    *(float *)(self + 0xCC) = 1.0f;

    return self;
}
