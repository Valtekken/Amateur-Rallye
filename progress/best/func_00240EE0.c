#include "context.h"

typedef struct {
    u8 _pad0[0xC];
    s32 *unkC;
    s32 unk10;
    u8 _pad14[4];
    s32 *unk18;
    s32 unk1C;
} S_func_00240EE0_arg0;

extern s32 func_0024C520(s32 a, s32 b);

s32 func_00240EE0(S_func_00240EE0_arg0 *arg0) {
    s32 temp_23 = (arg0->unk1C - (s32)arg0->unk18) >> 2;
    s32 var_20 = 0;

    if (temp_23 > 0) {
        s32 *base = (s32 *)((u8 *)arg0 + 0xC);
        do {
            s32 temp_21 = arg0->unk18[var_20];
            s32 temp_18 = (arg0->unk10 - (s32)base[0]) >> 2;
            s32 var_16 = 0;

            if (temp_18 > 0) {
                s32 var_17 = 0;
                do {
                    if (func_0024C520(((s32 *)base[0])[var_17], temp_21) != 0) {
                        var_16 = 1;
                    }
                    var_17++;
                } while (var_17 < temp_18);
            }

            if (var_16 == 0) {
                return 0;
            }
            var_20++;
        } while (var_20 < temp_23);
    }
    return 1;
}
