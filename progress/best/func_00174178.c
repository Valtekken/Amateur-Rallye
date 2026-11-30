#include "context.h"

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x1C0];
    /* 0x1C4 */ s32 unk1C4;
} Inner00174178;

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ Inner00174178 *unk4;
} Mid00174178;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ Mid00174178 *unkC;
} ElemA00174178;

typedef struct {
    /* 0x000 */ s32 unk0;
    /* 0x004 */ u8 pad4[0x1C0];
    /* 0x1C4 */ s32 unk1C4;
} ElemB00174178;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ u8 pad10[0x04];
    /* 0x14 */ ElemA00174178 **unk14;
    /* 0x18 */ ElemA00174178 **unk18;
    /* 0x1C */ u8 pad1C[0x04];
    /* 0x20 */ ElemB00174178 **unk20;
    /* 0x24 */ ElemB00174178 **unk24;
    /* 0x28 */ u8 pad28[0x04];
    /* 0x2C */ void *unk2C;
} State00174178;

extern s32 func_00178150(ElemA00174178 *elem);
extern void func_00177E50(ElemA00174178 *elem, s32 flag);
extern void func_00267E00(void *arg0);
extern s32 func_0023B6E8(void *ctx, ElemB00174178 *item);

void func_00174178(State00174178 *arg0, f32 arg1) {
    s32 i;
    s32 countA = arg0->unk18 - arg0->unk14;
    s32 countB;

    if (countA > 0) {
        for (i = 0; i < countA; i++) {
            ElemA00174178 *elem = arg0->unk14[i];
            if (func_00178150(elem) != 0) {
                f32 threshold = (f32)elem->unkC->unk4->unk1C4 * arg1;
                if (arg0->unkC < threshold) {
                    func_00177E50(elem, 1);
                } else {
                    func_00267E00(elem);
                }
            } else {
                Inner00174178 *inner = elem->unkC->unk4;
                if (inner->unk0 == 0) {
                    inner->unk1C4 = 0;
                    func_00177E50(elem, 0);
                }
            }
        }
    }

    countB = arg0->unk24 - arg0->unk20;
    if (countB > 0) {
        for (i = 0; i < countB; i++) {
            ElemB00174178 *item = arg0->unk20[i];
            if (func_0023B6E8(arg0->unk2C, item) != 0) {
                f32 threshold = (f32)item->unk1C4 * arg1;
                if (arg0->unkC < threshold) {
                    item->unk0 = 1;
                } else {
                    func_00267E00(item);
                }
            } else if (item->unk0 == 0) {
                item->unk0 = 0;
                item->unk1C4 = 0;
            }
        }
    }
}
