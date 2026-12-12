extern void *func_001D6BB0(void);

s32 func_00200550(void *arg0, void *arg1, f32 fparg0) {
    f32 sp0, sp4, sp8;
    void **tmp;
    void *obj;
    void *vt;
    void *base;
    f32 t0,t1,t2,t3;

    if (fparg0 <= 0.0f) return 0;

    base = (char*)arg0 + 0xC0;
    sp0 = *(f32*)((char*)arg1+0) - *(f32*)((char*)arg0+0xC0);
    sp8 = *(f32*)((char*)arg1+8) - *(f32*)((char*)base+8);
    sp4 = *(f32*)((char*)arg1+4) - *(f32*)((char*)base+4);

    tmp = *(void ***)func_001D6BB0();
    vt = *tmp;
    obj = ((void* (*)(void*, void**))*(void**)((char*)vt + 0x6C))((char*)tmp + *(s16*)((char*)vt + 0x68), tmp);
    if (obj != 0) {
        void *b = (char*)arg0 + 0xB0;
        f32 r = *(f32*)((char*)obj + 0x28) + fparg0;
        f32 d2 = sp0*sp0 + sp4*sp4 + sp8*sp8;
        f32 dot = *(f32*)((char*)arg0+0xB0)*sp0 + *(f32*)((char*)b+4)*sp4 + *(f32*)((char*)b+8)*sp8;
        if ((r*r < d2) || (-dot < -fparg0)) return 0;
    }

    {
        char *p = (char*)arg0 + 8;
        s32 i = 0;
        while (i < 4) {
            f32 v = sp0 * *(f32*)(p+0) + sp4 * *(f32*)(p+4) + sp8 * *(f32*)(p+8);
            if (!(fparg0 <= v)) {
                i++;
                p += 0xC;
                continue;
            }
            return 0;
        }
        return 1;
    }
}
