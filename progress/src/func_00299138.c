extern s32 func_001E4280(void);
extern void *func_001E3700(s32, void *);
extern s32 func_001D4010(void *);
extern s32 func_003FA760(s32, s32);
extern void func_002990C0(void *, s32);

void func_00299138(void *arg0) {
    s32 sp[4];
    void *p58;
    s32 t;
    s32 *p;
    s32 val;
    s32 v4c;
    s32 cond;

    p58 = (u8 *)arg0 + 0x58;
    if (*(s32 *)p58 == 0)
        return;

    t = func_001E4280();
    p = func_001E3700(t, p58);
    sp[0] = *p;
    val = func_001D4010(sp);
    v4c = *(s32 *)((u8 *)arg0 + 0x4C);
    cond = 0;
    if (v4c != 0 && val != 0) {
        cond = func_003FA760(val, v4c) == 0;
    }
    if (cond == 0) {
        func_002990C0(arg0, func_001D4010(sp));
    }
}
