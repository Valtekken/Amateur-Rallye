#include "context.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ u32 unk4;
    /* 0x08 */ u32 unk8;
} State001D1C50;

extern u8 D_00475C58[];

extern s32 func_003FA388(s32 arg0, void *cfg, s32 arg2, s32 *out_val);
extern void func_001D1F58(State001D1C50 *obj);

s32 func_001D1C50(State001D1C50 *arg0, s32 arg1) {
    s32 delta;

    if (arg0->unk4 >= arg0->unk8) {
        return 0;
    }

    if (func_003FA388(0, D_00475C58, arg1, &delta) != 1) {
        return 0;
    }

    arg0->unk4 += delta;
    func_001D1F58(arg0);
    return 1;
}
