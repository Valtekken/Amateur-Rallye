extern void func_003F9698(void *, void *);
extern void func_00250040(void *, int);
extern void D_002AD530(void *);
extern void func_002B2028(void *);
extern char D_0047A908[], D_0047AA38[];
extern int D_0040E618[];

void func_0027A918(void *self) {
    char *t = (char *)self;
    void *f4, *f8, *fC, *f10, *f14, *f18, *f1C, *f20, *f24;
    void *p17, *end, *blk;
    int count1, count2, count3, sz;
    int pad[16];

    func_003F9698(D_0047A908, D_0047AA38);

    {
        void **vt = *(void ***)t;
        void (*fn)(void *) = (void (*)(void *))vt[3];
        fn(t + *(short *)((char *)vt + 8));
    }
    {
        void **vt = *(void ***)t;
        void (*fn)(void *) = (void (*)(void *))vt[5];
        fn(t + *(short *)((char *)vt + 0x10));
    }

    f20 = *(void **)(t + 0x20);
    p17 = *(void **)((char *)f20 - 4);
    f1C = *(void **)(t + 0x1C);
    if (f1C != f20) {
        do {
            f20 = (void *)((int)f20 - 4);
            *(void **)(t + 0x20) = f20;
            if (p17) {
                sz = *(int *)((char *)p17 - 0x10);
                end = (void *)((char *)p17 + (sz << 6));
                if (p17 != end) {
                    blk = (void *)((char *)end - 0x40);
                    do {
                        func_00250040(blk, 0);
                        blk = (void *)((char *)blk - 0x40);
                    } while (p17 != blk);
                }
                D_002AD530((void *)((char *)p17 - 0x10));
            }
            f1C = *(void **)(t + 0x1C);
            f20 = *(void **)(t + 0x20);
        } while (f1C != f20);
        p17 = *(void **)((char *)f20 - 4);
    }

    f4 = *(void **)(t + 4);
    f8 = *(void **)(t + 8);
    fC = *(void **)(t + 0xC);
    f10 = *(void **)(t + 0x10);
    f14 = *(void **)(t + 0x14);
    f18 = *(void **)(t + 0x18);
    f1C = *(void **)(t + 0x1C);
    f20 = *(void **)(t + 0x20);
    f24 = *(void **)(t + 0x24);

    pad[0]=(int)f4; pad[1]=(int)f8; pad[2]=(int)fC; pad[3]=(int)f10;
    pad[4]=(int)f14; pad[5]=(int)f18; pad[6]=(int)f1C; pad[7]=(int)f20;
    pad[8]=(int)f24;

    *(int *)(t + 0x24) = 0;
    *(int *)(t + 4) = 0;
    *(int *)(t + 8) = 0;
    *(int *)(t + 0xC) = 0;
    *(int *)(t + 0x10) = 0;
    *(int *)(t + 0x14) = 0;
    *(int *)(t + 0x18) = 0;
    *(int *)(t + 0x1C) = 0;
    *(int *)(t + 0x20) = 0;

    count1 = ((int)f24 - (int)f1C) >> 2;
    if (count1 != 0) {
        sz = count1 << 2;
        if (sz != 0) {
            func_002B2028(f1C);
        } else {
            *(int *)f1C = D_0040E618[-1];
            D_0040E618[-1] = (int)f1C;
        }
    }

    count2 = ((int)f18 - (int)f10) >> 2;
    if (count2 != 0) {
        sz = count2 << 2;
        if (sz != 0) {
            func_002B2028(f10);
        } else {
            *(int *)f10 = D_0040E618[-1];
            D_0040E618[-1] = (int)f10;
        }
    }

    count3 = ((int)fC - (int)f4) >> 2;
    if (count3 != 0) {
        sz = count3 << 2;
        if (sz != 0) {
            func_002B2028(f4);
        } else {
            *(int *)f4 = D_0040E618[-1];
            D_0040E618[-1] = (int)f4;
        }
    }

    (void)pad; (void)count1; (void)count2; (void)count3; (void)sz;
    (void)p17; (void)end; (void)blk;
    (void)f4; (void)f8; (void)fC; (void)f10; (void)f14; (void)f18;
    (void)f1C; (void)f20; (void)f24;
}
