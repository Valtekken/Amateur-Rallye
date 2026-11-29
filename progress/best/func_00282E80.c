extern void func_001CB748(f32 *, f32 *, f32 *, void *, f32);
extern void **func_00201350(void);
extern s32 func_001E3650(s32, s32);
extern s32 func_001E4280(void);
void func_00282E80(void *arg0, void *arg1) {
    f32 sp0, sp4, sp8, sp10, sp14, sp18, sp20, sp24, sp28;
    f32 sp30, sp34, sp38, sp40, sp44, sp48, sp50, sp54, sp58;
    f32 f0, f9, f8;
    u8 *vt, *obj, *p, *p2, *p3, *p4, *t17, *t16;
    if (func_001E3650(func_001E4280(), (s32)arg0 + 0x2C) <= 0) {
        if (*(s32 *)((u8 *)arg0 + 0x28) != 0) {
            vt = *(u8 **)((u8 *)arg0 + 0x8);
            (*(void (**)(void *, void *))((u8 *)vt + 0x34))((u8 *)arg0 + *(s16 *)((u8 *)vt + 0x30), arg1);
        }
        obj = *(u8 **)((u8 *)arg1 + 0x50);
        t17 = func_00201350()[*(s32 *)((u8 *)arg0 + 0x10)];
        p2 = obj + 0x20; p3 = obj + 0x30; p4 = obj + 0x40;
        sp0 = *(f32 *)(obj + 0x20);
        sp4 = *(f32 *)(p2 + 0x4); sp8 = *(f32 *)(p2 + 0x8);
        sp10 = *(f32 *)(obj + 0x30);
        sp14 = *(f32 *)(p3 + 0x4); sp18 = *(f32 *)(p3 + 0x8);
        sp20 = *(f32 *)(obj + 0x50);
        sp24 = *(f32 *)(obj + 0x54); sp28 = *(f32 *)(obj + 0x58);
        sp30 = *(f32 *)(obj + 0x40);
        sp34 = *(f32 *)(p4 + 0x4); sp38 = *(f32 *)(p4 + 0x8);
        if (*(s32 *)((u8 *)arg0 + 0x24) != 0) sp34 = 0.0f;
        f0 = *(f32 *)((u8 *)arg0 + 0x14);
        f9 = *(f32 *)((u8 *)arg0 + 0x18);
        f8 = *(f32 *)((u8 *)arg0 + 0x1C);
        sp50 = sp0 * f8; sp54 = sp4 * f8; sp58 = sp8 * f8;
        sp40 = sp20 + sp30 * f0 + sp10 * f9 + sp50;
        sp44 = sp24 + sp34 * f0 + sp14 * f9 + sp54;
        sp48 = sp28 + sp38 * f0 + sp18 * f9 + sp58;
        if (*(s32 *)((u8 *)arg0 + 0x20) != 0) { sp30 = -sp30; sp34 = -sp34; sp38 = -sp38; }
        t16 = t17 + 0x90;
        p = t17 + 0xB0;
        sp50 = sp40 + sp30; sp54 = sp44 + sp34; sp58 = sp48 + sp38;
        func_001CB748(&sp40, &sp50, &sp10, t16, sp38);
        *(f32 *)(t17 + 0x90) = -*(f32 *)(t17 + 0x90);
        *(f32 *)(t16 + 0x4) = -*(f32 *)(t16 + 0x4);
        *(f32 *)(t16 + 0x8) = -*(f32 *)(t16 + 0x8);
        *(f32 *)(t17 + 0xB0) = -*(f32 *)(t17 + 0xB0);
        *(f32 *)(p + 0x4) = -*(f32 *)(p + 0x4);
        *(f32 *)(p + 0x8) = -*(f32 *)(p + 0x8);
    }
}
