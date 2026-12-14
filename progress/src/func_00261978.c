extern f32 *func_00155D50(s32 handle, s32 a, s32 b);
extern void func_00261AB0(void *arg0, void *arg1, s32 *arg2, s32 *arg3);

typedef struct S_261978 {
    s32 field0;
} S_261978;

f32 func_00261978(S_261978 *arg0, void *arg1) {
    s32 sp0, sp4;

    if (arg0->field0 != 0) {
        sp0 = 0;
        sp4 = 0;
        func_00261AB0(arg0, arg1, &sp0, &sp4);
        return *func_00155D50(arg0->field0, sp0, sp4);
    }
    return 1e-5f;
}
