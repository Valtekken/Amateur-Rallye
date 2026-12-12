extern void *func_001A12E0(void);

typedef struct {
    char p0[0x14];
    f32 f14;
    void *f18;
    char p1[0xC];
    f32 f28;
    f32 f2C;
    char p2[0xB8];
    s32 fE8;
    char p3[0x10];
    f32 fFC;
    char p4[0x74];
    char *f174;
    char *f178;
} Base;

typedef struct {
    char p0[0x14];
    f32 f14;
    f32 f18;
} Elem;

f32 func_0017DD78(Base *base) {
    Elem *elem;
    void *r;
    f32 f20, f21, t;
    s32 count, diff;

    f20 = *(f32 *)((char *)*(void **)((char *)*(void **)((char *)base->f18 + 0xC) + 4) + 0x1C);
    if (base->fE8 < 0) {
        elem = (Elem *)base->f174;
    } else {
        diff = (s32)base->f178 - (s32)base->f174;
        count = (diff * (s32)0xAAAAAAAB) >> 4;
        if ((u32)(count - 1) < (u32)base->fE8) {
            elem = (Elem *)base->f174;
        } else {
            r = func_001A12E0();
            if (base->fE8 == *(s32 *)((char *)r + 0x24))
                elem = (Elem *)base->f174;
            else
                elem = (Elem *)(base->f174 + base->fE8 * 0x30);
        }
    }
    f21 = elem->f14 * 57.295826f;
    f20 = base->fFC / (f20 * (base->f28 + base->f2C));
    if (base->fE8 >= 0) {
        diff = (s32)base->f178 - (s32)base->f174;
        count = (diff * (s32)0xAAAAAAAB) >> 4;
        if ((u32)(count - 1) < (u32)base->fE8) {
            /* elem stays */
        } else {
            r = func_001A12E0();
            if (base->fE8 == *(s32 *)((char *)r + 0x24))
                elem = (Elem *)base->f174;
            else
                elem = (Elem *)(base->f174 + base->fE8 * 0x30);
        }
    }
    t = (f20 - 1.0f) * elem->f18 + 1.0f;
    if (t < 0.2f)
        t = 0.2f;
    t = f21 * t;
    t = base->fFC * t;
    if (t < 0.0f)
        t = 0.0f;
    return t;
}
