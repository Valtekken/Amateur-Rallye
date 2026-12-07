#include "context.h"

extern f32 func_003F3E80(f32);
extern f32 sqrtf(f32);

void func_001DC2A8(void *arg0, void *arg1, void *arg2) {
    void *temp_2;
    f32 temp_f12;
    f32 temp_f2;
    f32 temp_f2_2;
    f32 var_f1;
    void *temp_17;
    f32 temp_f0;
    void *temp_3;

    temp_3 = (void *)((u8 *)arg0 + 0x18);
    ((f32 *)arg0)[6] = ((f32 *)arg1)[0];
    temp_2 = (void *)((u8 *)arg0 + 0x24);
    temp_17 = (void *)((u8 *)arg0 + 0xC);
    ((f32 *)temp_3)[1] = ((f32 *)arg1)[1];
    ((f32 *)temp_3)[2] = ((f32 *)arg1)[2];
    ((f32 *)arg0)[9] = ((f32 *)arg2)[0];
    ((f32 *)temp_2)[1] = ((f32 *)arg2)[1];
    ((f32 *)temp_2)[2] = ((f32 *)arg2)[2];
    temp_f2 = ((f32 *)arg0)[9] - ((f32 *)arg0)[6];
    ((f32 *)arg0)[0] = temp_f2;
    temp_f0 = ((f32 *)temp_2)[1] - ((f32 *)temp_3)[1];
    ((f32 *)arg0)[1] = temp_f0;
    var_f1 = ((f32 *)temp_2)[2] - ((f32 *)temp_3)[2];
    temp_f12 = (temp_f2 * temp_f2) + (temp_f0 * temp_f0) + (var_f1 * var_f1);
    ((f32 *)arg0)[2] = var_f1;
    if (temp_f12 <= 1.1920929e-7f) {
        ((f32 *)arg0)[3] = 0.0f;
        ((f32 *)temp_17)[1] = 0.0f;
        ((f32 *)temp_17)[2] = 0.0f;
        return;
    }
    var_f1 = __builtin_sqrtf(temp_f12);
    temp_f2_2 = 1.0f / var_f1;
    ((f32 *)arg0)[3] = ((f32 *)arg0)[0] * temp_f2_2;
    ((f32 *)temp_17)[1] = ((f32 *)arg0)[1] * temp_f2_2;
    ((f32 *)temp_17)[2] = ((f32 *)arg0)[2] * temp_f2_2;
}
