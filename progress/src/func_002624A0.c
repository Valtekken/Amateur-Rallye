extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

void func_002624A0(void **arg0, s32 *arg1, f32 fparg0, f32 fparg1) {
    struct {
        s32  sp0;
        f32  sp4;
        f32  sp8;
        f32  spC;
        void *sp10;
        s32  pad[3];
        void *sp20;
    } stk;
    void *node;
    void *p;

    stk.sp0 = *arg1;
    stk.sp4 = fparg0;
    stk.sp8 = fparg1;
    stk.spC = 0.0f;
    stk.sp20 = *arg0;

    node = func_002B1FC0(0x18);
    p = (char *)node + 8;
    if (node == 0) {
        node = func_003D2910(0x18);
        p = (char *)node + 8;
    }
    if (p != 0) {
        *(s32 *)((char *)node + 8) = stk.sp0;
        *(f32 *)((char *)p + 4) = stk.sp4;
        *(f32 *)((char *)p + 8) = stk.sp8;
        *(f32 *)((char *)p + 0xC) = stk.spC;
    }
    *(void **)node = stk.sp20;
    *(void **)((char *)node + 4) = *(void **)((char *)stk.sp20 + 4);
    *(void **)(*(void **)((char *)stk.sp20 + 4)) = node;
    *(void **)((char *)stk.sp20 + 4) = node;
    stk.sp10 = node;
}
