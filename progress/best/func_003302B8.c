#include "context.h"

typedef struct {
    /* 0x00 */ u32 *begin;
    /* 0x04 */ u32 *end;
} Range003302B8;

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ Range003302B8 range0;
    /* 0x10 */ u8 pad10[0x04];
    /* 0x14 */ Range003302B8 range1;
} State003302B8;

extern void func_00330780(State003302B8 *obj, u32 val);
extern void func_00337A98(State003302B8 *obj, u32 val);
extern void func_003F93CC(u32 *begin, u32 *end, s32 arg2);

void func_003302B8(State003302B8 *arg0) {
    u32 *cur;

    for (cur = arg0->range0.begin; cur != arg0->range0.end; cur++) {
        func_00330780(arg0, *cur);
    }

    for (cur = arg0->range1.begin; cur != arg0->range1.end; cur++) {
        func_00337A98(arg0, *cur);
    }

    func_003F93CC(arg0->range0.begin, arg0->range0.end, 0);
    arg0->range0.end = arg0->range0.begin;

    func_003F93CC(arg0->range1.begin, arg0->range1.end, 0);
    arg0->range1.end = arg0->range1.begin;
}
