extern void func_00261AB0(void *, void *, s32 *, s32 *);
extern void func_00155D08(void *, s32, s32, void *);

void func_00261A10(void *arg0, void *arg1, void *arg2) {
    s32 sp0;
    s32 sp4;
    if (*(void **)((u8 *)arg0 + 0) != 0) {
        sp0 = 0;
        sp4 = 0;
        func_00261AB0(arg0, arg1, &sp0, &sp4);
        func_00155D08(*(void **)((u8 *)arg0 + 0), sp0, sp4, arg2);
    }
}
