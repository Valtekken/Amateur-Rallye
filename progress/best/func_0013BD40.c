extern char D_0044B2F8[];
extern void func_0013B560(void *arg0, s32 *arg1, s32 arg2);
extern void func_0013B638(void *arg0);
extern void func_0013BAD0(void *arg0);
extern s32 func_001E4280(void);
extern void func_001D4040(void *arg0, const char *arg1);
extern void *func_001E37E8(s32 arg0, void *arg1);

void func_0013BD40(void *arg0, s32 *arg1, s32 arg2) {
    s32 *v = (s32 *)arg0;
    s32 unk_10 = v[4];
    s32 *array_ptr;
    s32 val;
    s32 temp;
    void *result;
    s32 field_0;
    s32 field_4;
    s32 idx;
    s32 val_plus_1;
    
    if (arg1 == 0) goto else_branch;
if_branch:
    array_ptr = &v[unk_10];
    val = *array_ptr;
    if (val <= 0) goto return_label;
    *array_ptr = val - 1;
    goto block_5;
else_branch:
    temp = func_001E4280();
    func_001D4040(&temp, D_0044B2F8);
    result = func_001E37E8(temp, &temp);
    field_0 = *(s32 *)result;
    field_4 = *(s32 *)((u8 *)result + 4);
    idx = v[4];
    array_ptr = &v[idx];
    val_plus_1 = *array_ptr + 1;
    if ((u32)val_plus_1 >= (u32)((field_4 - field_0) >> 2)) goto return_label;
    *array_ptr = val_plus_1;
    goto block_5;
block_5:
    func_0013B560(v, array_ptr, arg2);
    func_0013B638(v);
    func_0013BAD0(v);
    v[16] = 2;
return_label:
    return;
}
