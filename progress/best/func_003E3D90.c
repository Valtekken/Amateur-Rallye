#include "context.h"

typedef struct {
    u8 pad[0x838];
    s32 unk838;
    s32 unk83C;
    u8 pad2[0x18];
    s32 unk858;
} S_func_003E3D90_arg0;

#define D_1000B020 (*(volatile u32 *)0x1000B020)
#define D_10002010 (*(volatile u32 *)0x10002010)
#define D_10002020 (*(volatile u32 *)0x10002020)
#define D_1000B420 (*(volatile u32 *)0x1000B420)
#define D_1000B400 (*(volatile u32 *)0x1000B400)
#define D_1000B000 (*(volatile u32 *)0x1000B000)
#define D_1000F520 (*(volatile u32 *)0x1000F520)
#define D_1000F590 (*(volatile u32 *)0x1000F590)
#define D_10002030 (*(volatile s64 *)0x10002030)

extern s32 func_003E0EA0(s32, s32 *);
extern void func_003E1708(void *, const char *);
extern void func_003E4F70(void);
extern void func_0040AF58(void);
extern void func_0040AFA0(u32);
extern const char D_00489C70[];

s32 func_003E3D90(S_func_003E3D90_arg0 *arg0) {
    s32 sp[16];
    s32 ret;
    s64 tmp64;
    s32 v;
    s32 val;
    S_func_003E3D90_arg0 *self;

    self = arg0;
    ret = 1;
    func_003E4F70();

    if (D_1000B020 != 0) {
        if ((D_10002010 & 0x4000) == 0) {
            do {
                if (D_1000B420 == 0) {
                    if ((D_1000B400 & 0x100) == 0) {
                        sp[0] = 1;
                        func_003E0EA0(self->unk858, &sp[0]);
                    }
                }
                if (D_1000B020 == 0) {
                    break;
                }
            } while ((D_10002010 & 0x4000) == 0);
        }
    }

    tmp64 = D_10002030;
    self->unk838 = (s32)tmp64;
    if (tmp64 < 0) {
        v = D_10002020 & 0x1F;
        if (v != 0) {
            val = 0x20 - v;
        } else {
            val = 0;
        }
    } else {
        val = 0x20;
    }
    self->unk83C = val;

    if (D_10002010 & 0x4000) {
        ret = 0;
        func_003E1708(self, D_00489C70);

        sp[8] = 2;
        func_003E0EA0(self->unk858, &sp[8]);
        D_10002010 = 0x40000000;
        sp[8] = 3;
        func_003E0EA0(self->unk858, &sp[8]);

        func_0040AF58();
        D_1000F590 = D_1000F520 | 0x10000;
        D_1000B000 = 0;
        D_1000F590 = D_1000F520 & 0xFFFEFFFF;
        func_0040AFA0(0xFFFEFFFF);
        D_1000B020 = 0;
    }

    return ret;
}
