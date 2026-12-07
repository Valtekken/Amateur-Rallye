#include "context.h"

extern void *D_002AD408(s32);
extern void func_001D4040(void *, const char *);
extern void func_001E2460(void *, void *);
extern void func_001E2C78(void *, const char *, s32);

extern char D_0044BC38[];
extern char D_0044C598[];
extern char D_0044DD18[];

void *func_00150108(void *arg0) {
    s32 sp[8];
    s32 sp2[4];
    void *obj;
    char *p14;
    s32 v;

    obj = D_002AD408(0x24);
    func_001D4040(sp, D_0044C598);
    *(s32 *)((u8 *)obj + 0x8) = 0;
    *(s32 *)((u8 *)obj + 0xC) = 0;
    *(s32 *)((u8 *)obj + 0x4) = 0;
    p14 = (char *)obj + 0x14;
    *(s32 *)((u8 *)obj + 0x0) = 0;
    *(s32 *)((u8 *)obj + 0x14) = 0;
    *(void **)((u8 *)obj + 0x10) = D_0044DD18;
    v = sp[0];
    *(s32 *)(p14 + 8) = 0;
    *(s32 *)(p14 + 4) = 0;
    *(s32 *)((u8 *)obj + 0x20) = v;
    func_001E2460(sp2, obj);
    func_001E2C78(sp2, D_0044BC38, *(s32 *)((u8 *)arg0 + 0xB8));
    return obj;
}
