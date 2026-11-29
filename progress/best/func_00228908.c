extern f32 D_00478468;
extern f32 D_004797D8;
extern s32 func_00227850(s32);
extern void *func_00227868(s32, s32);
extern s32 func_001CF448(f32 *);
extern s32 func_001CF4C0(void *);
extern s32 func_00228C48(void *, f32 *, s32, s32);
extern s32 func_00228E08(void *, f32 *);

/* Struct for the object returned by func_00227868 */
typedef struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} func_00227868_obj;

/* func_00228908 at 0x228908, takes (void *arg0, s32 arg1) */
void *func_00228908(void *arg0, s32 arg1) {
    s32 *arg0_s = (s32 *)arg0;
    f32 sp0;
    f32 sp4;
    f32 sp8;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f0_4;
    f32 temp_f5;
    f32 temp_f6;
    f32 var_f20;
    s32 temp_2;
    s32 var_30;
    void *var_17;
    func_00227868_obj *temp_2_2;
    func_00227868_obj *temp_22;
    func_00227868_obj *temp_2_3;
    s32 i;

    var_30 = 0;
    var_17 = NULL;
    var_f20 = D_004797D8;
    sp50 = arg1;
    sp54 = func_00227850(arg0_s[4]);
    if (sp50 > 0) {
loop_2:
        sp58 = var_30 + 1;
        temp_2_2 = func_00227868(arg0_s[4], var_30);
        temp_f0 = temp_2_2->unk0;
        temp_22 = (func_00227868_obj *)((s32)temp_2_2 + 8);
        temp_f0_2 = temp_22->unk0;
        temp_2_3 = (func_00227868_obj *)((s32)temp_2_2 + 0x10);
        var_30 = sp58;
        if (var_30 < sp54) {
            goto loop_2;
        }
    }
    return var_17;
}
