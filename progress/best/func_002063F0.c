#include "context.h"

extern void func_002069F0(void *);
extern void func_0021DC88(s32, void *);
extern void func_00218E50(void *, s32, void *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

static inline char *get_item(s32 *list) {
    s32 cur = list[0];
    s32 end = list[1];
    s32 n = ((s32)((u32)(end - cur) * 0xC4EC4EC5u) >> 2) - 1;
    return (char *)(cur + n * 0x34);
}

void *func_002063F0(void *arg0, s32 arg1, s32 *arg2) {
    s32 *list;
    char *item;
    s32 n2;
    char sp[0x34];
    char *item2;
    u32 pv;
    s32 cur, end;

    list = (s32 *)((char *)arg0 + 4);
    item = get_item(list);

    if (arg1 == 0 || (((*(s32 *)(item + 4) - *(s32 *)(item + 0)) >> 1) == 0)) {
        *arg2 = 0;
        return item;
    }

    func_002069F0(sp);
    {
        s32 v0c = *(s32 *)(item + 0xC);
        f32 *q = (f32 *)(item + 0x1C);
        f32 *p = (f32 *)(item + 0x10);
        *(s32 *)(sp + 0xC) = v0c;
        *(f32 *)(sp + 0x10) = p[0];
        *(f32 *)(sp + 0x14) = p[1];
        *(f32 *)(sp + 0x18) = p[2];
        *(f32 *)(sp + 0x1C) = q[0];
        *(f32 *)(sp + 0x20) = q[1];
        *(f32 *)(sp + 0x24) = q[2];
        *(f32 *)(sp + 0x28) = q[3];
    }
    *(volatile u16 *)(sp + 0x2C) = *(u16 *)(item + 0x2C);

    {
        s32 e = *(volatile s32 *)&list[1];
        s32 cap = *(volatile s32 *)&list[2];
        if (cap != e) {
            if (e != 0)
                func_0021DC88(e, sp);
            list[1] = e + 0x34;
        } else {
            func_00218E50(list, e, sp);
        }
    }
    *arg2 = 1;

    cur = *(s32 *)((char *)arg0 + 4);
    end = *(s32 *)((char *)arg0 + 8);
    n2 = ((*(s32 *)(sp + 8) - *(s32 *)(sp + 0)) >> 1);
    pv = *(u32 *)sp;
    item2 = (char *)((((s32)((u32)(end - cur) * 0xC4EC4EC5u) >> 2) - 1) * 0x34 + cur);

    if (n2 != 0) {
        if ((n2 * 2) != 0) {
            func_002B2028((void *)pv);
        } else {
            *(u32 *)pv = D_0040E618[-1];
            D_0040E618[-1] = pv;
        }
    }
    return item2;
}
