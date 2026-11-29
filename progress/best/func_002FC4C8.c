typedef struct { unsigned int base, cur, end; } Pool;

typedef struct {
    unsigned int f00,f04,f08,f0C,f10,f14,f18,f1C,f20;
    Pool p1,p2,p3,p4;
    unsigned int f54,f58,f5C,f60;
} AllocObj;

typedef struct {
    void *f00,*f04;
    unsigned int f08,f0C,f10,f14,f18,f1C,f20;
    AllocObj *f24;
} ArgObj;

extern void *D_002AD408(unsigned int);
extern int func_003FA9B8(int, void *);
extern int func_00151A28(void *, unsigned int, unsigned int, int);
extern unsigned int func_002B1FC0(unsigned int);
extern unsigned int func_003D2910(unsigned int);
extern void func_001D9F10(void *, void *, unsigned int, unsigned int);
extern void func_002B2028(unsigned int, ...);
extern void func_003F93CC(unsigned int, unsigned int, int);
extern void func_00378900(void *, void *, void *, void *);
extern int func_00151930(void *);
extern void func_00152720(void *, int *, int *);
extern unsigned int D_0040E618[16];
extern unsigned int D_0040E658[5];
extern unsigned int D_004262D0[40];
extern unsigned int D_0042D508[2];

static void pe1(Pool *p) {
    unsigned int base = p->base;
    if ((unsigned int)((int)(p->end - base) >> 2) < 0x200U) {
        int count = (int)(p->cur - base) >> 2;
        unsigned int alloc = func_002B1FC0(0x800);
        unsigned int tmp = count * 4;
        if (alloc == 0) { alloc = func_003D2910(0x800); tmp = count * 4; }
        func_003F93CC(alloc, base, tmp);
        if ((unsigned int)((int)(p->end - base) >> 2) != 0) {
            unsigned int sz = ((int)(p->end - base) >> 2) * 4;
            if (sz != 0) func_002B2028(base);
            else { *(unsigned int*)base = (unsigned int)&D_0040E618[-1]; D_0040E618[-1] = base; }
        }
        p->end = alloc + 0x800;
        p->cur = alloc + tmp;
        p->base = alloc;
    }
}

static void pe2(Pool *p) {
    unsigned int base = p->base;
    if ((unsigned int)((int)(p->end - base) >> 2) < 0x200U) {
        int count = (int)(p->cur - base) >> 2;
        unsigned int alloc = func_002B1FC0(0x800);
        unsigned int t;
        if (alloc == 0) alloc = func_003D2910(0x800);
        func_001D9F10((void*)base, (void*)p->cur, alloc, 0);
        t = base;
        while (t < p->cur) t += 4;
        if ((unsigned int)((int)(p->end - base) >> 2) != 0) {
            unsigned int sz = ((int)(p->end - base) >> 2) * 4;
            if (sz != 0) func_002B2028(base);
            else { *(unsigned int*)base = (unsigned int)&D_0040E618[-1]; D_0040E618[-1] = base; }
        }
        p->end = alloc + 0x800;
        p->cur = alloc + count * 4;
        p->base = alloc;
    }
}

ArgObj *func_002FC4C8(ArgObj *arg0, int arg1, int arg2) {
    AllocObj *a, *b;
    Pool *p;
    unsigned int base, cur, end, count, alloc, spA0, sp9C;
    unsigned int *walk, *endw;
    unsigned int v, v2, ent_idx, last;
    unsigned int *slot, *entp, *ent, *a1, *x;
    unsigned int sp20;
    unsigned int *g;

    arg0->f00 = NULL;
    arg0->f04 = NULL;
    arg0->f08 = 0; arg0->f0C = 0; arg0->f10 = 0;
    arg0->f14 = 0; arg0->f18 = 0; arg0->f1C = 0;
    arg0->f20 = func_003FA9B8(arg2, (void*)&arg0->f18);
    func_00151A28(D_0042D508, 0, 0xFFFFFFFF, arg2);

    a = D_002AD408(0x64);
    arg0->f24 = a;
    b = D_002AD408(0x64);
    arg0->f04 = b;

    p = (Pool*)&arg0->f08;
    base = p->base;
    cur = p->cur;
    end = p->end;
    g = D_004262D0;
    if ((unsigned int)((int)(end - base) >> 2) < 0x1000U) {
        count = (int)(cur - base) >> 2;
        alloc = func_002B1FC0(0x4000);
        sp9C = alloc;
        spA0 = count * 4;
        if (alloc == 0) { alloc = func_003D2910(0x4000); sp9C = alloc; }
        func_002DB368((void*)base, (void*)cur, sp9C, 0);
        p->end = alloc + 0x4000;
        p->cur = alloc + spA0;
        p->base = alloc;
    }
    return arg0;
}
