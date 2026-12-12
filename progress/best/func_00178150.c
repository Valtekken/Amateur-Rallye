#include "context.h"

typedef struct { f32 f0; } F32Obj;

typedef struct {
    u8 pad0[0x1C];
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xF8 - 0x24];
    f32 unkF8;
    f32 unkFC;
    f32 unk100;
} C4Obj;

typedef struct {
    u8 pad0[0x4];
    C4Obj *unk4;
    u8 pad8[0x14 - 0x8];
    s32 unk14;
} CObj;

typedef struct {
    u8 pad0[0x58];
    f32 unk58;
    u8 pad5C[0xEC - 0x5C];
    f32 unkEC;
} Item;

typedef struct {
    u8 pad0[0xC];
    CObj *unkC;
    Item *unk10;
    u8 pad14[0x18 - 0x14];
    F32Obj *unk18;
} Obj;

s32 func_00178150(Obj *arg0) {
    s32 count;
    s32 i;
    Item *p;
    Item *base;
    C4Obj *c4;
    f32 *c4b;
    f32 *v;
    f32 sum;

    if (arg0->unkC->unk14 == 0) {
        return 0;
    }

    base = arg0->unk10;
    count = 0;
    i = 3;
    p = base;
    do {
        if (-p->unk58 < p->unkEC) {
            count++;
        }
        i--;
        p = (Item *)((u8 *)p + 0x190);
    } while (i >= 0);

    if (count < 3) {
        return 1;
    }

    sum = 0.0f;
    if (arg0->unk18->f0 == 0.0f) {
        return 0;
    }

    c4 = arg0->unkC->unk4;
    c4b = &c4->unkF8;
    v = (f32 *)((u8 *)base + 0x98);
    i = 3;
    do {
        i--;
        sum += __builtin_fabsf(v[0] * c4->unkF8 + v[1] * c4b[1] + v[2] * c4b[2]);
        v += 0x190 / 4;
    } while (i >= 0);

    if (sum < (c4->unk20 * 0.1f * c4->unk1C)) {
        return 1;
    }
    return 0;
}
