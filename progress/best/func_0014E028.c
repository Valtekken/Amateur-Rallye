typedef struct {
    char p0[0x10];
    s16 off10;
    s16 p12;
    void (*fn14)(void *, void *);
    char p18[0x10];
    s16 off28;
    s16 p2A;
    s32 (*fn2C)(void *, s32, s32);
    char p30[0x10];
    s16 off40;
    s16 p42;
    s32 (*fn44)(void *);
} VT;

extern void *func_0017E620(void);
extern void func_002060F8(void *);
extern void func_002062A8(void *, void *);
extern void func_002063A0(void *, void *);
extern s32 func_00206588(void *);
extern void func_002068C0(s32, void *, s32 *, s32 *);
extern void func_003FA310(void *, const char *, s32);
extern const char D_00444CC0[];
extern f32 D_00425E78[];

static inline s32 poll(void) {
    void *p = func_0017E620();
    VT *v = *(VT **)p;
    return v->fn44((u8 *)p + v->off40);
}

void func_0014E028(void *arg0, s32 arg1) {
    f32 sp[3];
    char sp10[16];
    s32 sp20, sp24;
    void *obj;
    VT *vt;
    s32 rem, mode;

    sp[0] = D_00425E78[0];
    sp[1] = D_00425E78[1];
    sp[2] = D_00425E78[2];
    obj = *(void **)((u8 *)arg0 + 0x14);
    obj = *(void **)((u8 *)obj + 0x4C);

    func_002060F8(obj);
    func_002063A0(obj, sp);
    func_002062A8(obj, (u8 *)arg0 + 0x18);
    func_003FA310(sp10, D_00444CC0, arg1);
    func_002068C0(func_00206588(obj), sp10, &sp20, &sp24);

    vt = *(VT **)obj;
    vt->fn14((u8 *)obj + vt->off10, sp10);

    if (poll() == 3 || poll() == 4 || poll() == 5) {
        sp[1] += 23.0f;
        sp[0] += (f32)sp20 + 5.0f;
    } else {
        sp[1] += 3.0f;
        sp[0] += (f32)sp20 + -5.0f;
    }

    func_002063A0(obj, sp);
    func_002062A8(obj, (u8 *)arg0 + 0x1C);

    rem = arg1 % 10;
    vt = *(VT **)obj;
    mode = (arg1 == 0) ? 0x1D : rem + 0x13;
    {
        void *p = func_0017E620();
        VT *pv = *(VT **)p;
        s32 q = pv->fn2C((u8 *)p + pv->off28, 0xB, mode);
        s16 off = vt->off10;
        void (*fn)(void *, s32) = (void (*)(void *, s32))*(void **)((u8 *)vt + 0x14);
        fn((u8 *)obj + off, q);
    }
}
