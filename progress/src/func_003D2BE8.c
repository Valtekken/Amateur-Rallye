extern void *D_00437E18[16];
extern void *func_002B2078(void *, u32);
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
extern void *func_003D2B48(u32);
extern void func_003F931C(void *, void *, u32);
extern void func_002B2028(void *);

void *func_003D2BE8(void *p, u32 oldsz, u32 newsz) {
    void *np;
    int small = oldsz < 0x81;
    if (!small && newsz >= 0x81)
        return func_002B2078(p, newsz);
    if (((oldsz + 7) & ~7) == ((newsz + 7) & ~7))
        return p;
    if (newsz >= 0x81) {
        void *t = func_002B1FC0(newsz);
        if (t == NULL)
            t = func_003D2910(newsz);
        np = t;
    } else {
        void **slot = (void **)((char *)D_00437E18 + (((newsz + 7) >> 3) - 1) * 4);
        void *q = *slot;
        if (q == NULL) {
            np = func_003D2B48((newsz + 7) & ~7);
        } else {
            *slot = *(void **)q;
            np = q;
        }
    }
    func_003F931C(np, p, oldsz < newsz ? oldsz : newsz);
    if (!small) {
        func_002B2028(p);
    } else {
        void **slot = (void **)((char *)D_00437E18 + (((oldsz + 7) >> 3) - 1) * 4);
        *(void **)p = *slot;
        *slot = p;
    }
    return np;
}
