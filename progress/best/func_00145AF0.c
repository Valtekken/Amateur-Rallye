typedef struct S_func_00145AF0_arg0 {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_C;
    s32 field_10;
    s32 field_14;
    void *field_18;
    s32 field_20;
} S_func_00145AF0_arg0;

extern void *D_002AD408(s32 arg0);
extern void func_001D4040(void *arg0, const char *arg1);
extern void func_001E2460(s32 *arg0, void *arg1);
extern void func_001E2C78(s32 *arg0, const char *arg1, s32 arg2);
extern u8 D_0044BDF8[];
extern u8 D_0044DD18[];
extern u8 D_0044BC38[];

void *func_00145AF0(S_func_00145AF0_arg0 *arg0) {
    s32 sp0;
    S_func_00145AF0_arg0 *temp_16;
    S_func_00145AF0_arg0 *temp_3;

    temp_16 = (S_func_00145AF0_arg0 *)D_002AD408(0x24);
    func_001D4040(&sp0, &D_0044BDF8);
    temp_16->field_8 = 0;
    temp_16->field_C = 0;
    temp_16->field_4 = 0;
    temp_3 = (S_func_00145AF0_arg0 *)((s32)temp_16 + 0x14);
    temp_16->field_0 = 0;
    temp_16->field_14 = 0;
    temp_16->field_10 = &D_0044DD18;
    temp_3->field_8 = 0;
    temp_3->field_4 = 0;
    temp_16->field_20 = sp0;
    func_001E2460(&sp0, (void *)temp_16);
    func_001E2C78(&sp0, &D_0044BC38, arg0->field_C);
    return (void *)temp_16;
}
