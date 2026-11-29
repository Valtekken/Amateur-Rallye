extern s32 func_00151A28(void **a0, s32 a1, s32 a2, void *a3, s32 a4);
extern void func_00154E78(void *a0, s32 a1, void *a2, s32 a3, s32 a4, s32 a5);
extern void **func_0017E620(void);
extern void func_001D4810(void *a0, s32 a1);
extern void func_002060F8(void *a0);
extern void func_002062A8(void *a0, void **a1);
extern void func_002062F0(void *a0, s32 a1);
extern void func_00206338(void *a0, f32 *a1);
extern void func_002063A0(void *a0, f32 *a1, f32 *a2, f32 *a3);
extern s32 func_00206588(void *a0);
extern void func_002068C0(s32 a0, void *a1, s32 *a2, s32 *a3);
extern s32 func_00296530(s32 a0, void *a1);
extern s32 func_00296710(void);
extern s32 func_002999E0(void *a0, void *a1, void **a2, s32 *a3, s32 *a4);
extern void func_0029A548(s32 a0, s32 *a1, s32 *a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern s32 func_0029A658(void);
extern void func_002B2028(void *a0, void *a1);
extern s32 func_003FA9B8(void *a0);

void func_002991D0(void *arg0, void *arg1) {
    s32 ret;
    void *tmp;
    void **vtablep;
    void *vtable;
    s32 temp;
    void *str;
    void *list;
    void *sp0;
    s32 (*fn)(void *, s32, s32);
    f32 f20;
    s32 sp60, sp64, sp68, sp6C, sp70, sp74, sp78, sp7C;
    void *sp80, *sp84;
    s32 sp00, sp04, sp08, sp0C, sp10, sp14, sp18, sp1C, sp20, sp24, sp28, sp2C;
    s32 sp30, sp34, sp38, sp3C, sp40, sp44, sp48, sp4C, sp50, sp54, sp58;
    s32 sp5C, sp64b, sp68b, sp6Cb, sp70b, sp74b, sp78b, sp7Cb;

    ret = func_00296530(func_00296710(), arg1);
    if (ret == 0) {
        goto epilogue;
    }
    if (*(s32 *)(arg0 + 0xC) == 0) {
        goto epilogue;
    }
    tmp = *(void **)((char *)arg1 + 0x4C);
    func_002060F8(tmp);
    vtablep = func_0017E620();
    vtable = *vtablep;
    fn = (s32 (*)(void *, s32, s32))((s32 *)vtable + 0x0C);
    temp = fn(vtablep, *(s32 *)(arg0 + 0xC), (s32)fn);
    func_001D4810((void *)temp, 0);
    func_002062A8(tmp, &sp0);
    f20 = 0.0f;
    {
        f32 a = 0.0f, b = 0.0f, c = 0.0f;
        func_002063A0(tmp, &a, &b, &c);
    }
    func_00151A28(&sp0, 0, -1, *(void **)((char *)arg0 + 0x4C), func_003FA9B8(*(void **)((char *)arg0 + 0x4C)));
    sp60 = 0;
    sp64 = 0;
    sp68 = 0;
    if (func_00206588(tmp) != 0) {
        s32 n = 0;
        tmp = *(void **)((char *)arg0 + 0x4C);
        if (tmp != 0) {
            n = func_003FA9B8(tmp);
        }
        if (n > 0) {
            func_002068C0(func_00206588(tmp), *(void **)((char *)arg0 + 0x4C), &sp60, &sp64);
        }
    }
    if (sp60 > 0) {
    }
    goto epilogue;
epilogue:
    ;
}
