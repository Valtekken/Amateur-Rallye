typedef struct S_func_00261978_arg0 {
    void *unk_0;   // +0x0
    f32 unk_4;     // +0x4
    f32 unk_8;     // +0x8
    f32 unk_C;     // +0xC
} S_func_00261978_arg0;

typedef struct S_func_00261978_arg1 {
    f32 unk_0;     // +0x0
    f32 unk_8;     // +0x8
} S_func_00261978_arg1;

extern void func_00261A70(s32 *arg0, s32 *arg1);

void func_00261AB0(S_func_00261978_arg0 *arg0, S_func_00261978_arg1 *arg1, s32 *arg2, s32 *arg3) {
    s32 sp0;
    s32 sp4;
    s32 local_10;  // extra local variable for stack frame
    f32 temp_f0;
    f32 temp_f2;

    sp0 = 0;
    sp4 = 0;
    func_00261A70(&sp0, &sp4);
    temp_f0 = arg0->unk_C;
    if ((temp_f0 * 0.5f) < (arg1->unk_0 - (arg0->unk_4 + (temp_f0 * (f32) sp0)))) {
        sp0 += 1;
    }
    *arg2 = sp0;
    temp_f2 = arg0->unk_C;
    if ((temp_f2 * 0.5f) < (arg1->unk_8 - (arg0->unk_8 + ((f32) sp4 * temp_f2)))) {
        sp4 += 1;
    }
    *arg3 = sp4;
}
