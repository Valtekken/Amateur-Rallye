#include "context.h"

extern void *D_002AD408(s32 size);
extern s32 func_001D4010(void *arg);
extern void func_001D4040(void *dst, const char *src);
extern void func_001E00E8(void *out);
extern s32 func_001E0368(void *ctx, void *node, s32 *out1, s32 *out2);
extern s32 func_001E04D8(void *ctx, void *node, s32 *out1, f32 *out2);
extern s32 func_001E0630(void *ctx, void *node, s32 *out1, s32 *out2);
extern s32 func_001E0788(void *ctx, void *node, s32 *out1, s32 *out2);
extern s32 func_001E08E0(void *ctx, void *node, s32 *out1, s32 *out2);
extern s32 func_001E0A38(void *ctx, void *node, s32 *out1, void *out2);
extern s32 func_001E0BF8(void *ctx, void *node, s32 *out1, s32 *out2);
extern s32 func_001E11B8(void *ctx, void *node, s32 *out1, void *out2);
extern s32 func_001E1320(void *ctx, void *node, s32 *out1, void *out2);
extern s32 func_001E1480(void *ctx, void *node, s32 *out1, void *out2);
extern void func_001E2460(void *out, void *obj);
extern s32 func_001E2470(void *obj, s32 key, s32 *val);
extern s32 func_001E2510(void *obj, s32 key, f32 *val);
extern s32 func_001E25B0(void *obj, s32 key, s32 *val);
extern s32 func_001E2650(void *obj, s32 key, s32 *val);
extern s32 func_001E26F0(void *obj, s32 key, s32 *val);
extern s32 func_001E2790(void *obj, s32 key, void *val);
extern s32 func_001E28F8(void *obj, s32 key, s32 *val);
extern s32 func_001E2998(void *obj, s32 key, void *val);
extern s32 func_001E2A48(void *obj, s32 key, void *val);
extern s32 func_001E2AF0(void *obj, s32 key, void *val);
extern void func_001E2B98(void *obj, s32 key, s32 val);
extern void func_001E2C08(void *obj, s32 key, f32 val);
extern void func_001E2C78(void *obj, s32 key, s32 val);
extern void func_001E2CE8(void *obj, s32 key, s32 *val);
extern void func_001E2D58(void *obj, s32 key, s32 *val);
extern void func_001E2DC8(void *obj, s32 key, void *val);
extern void func_001E2E38(void *obj, s32 key, s32 *val);
extern void func_001E2EA8(void *obj, s32 key, void *val);
extern void func_001E2F18(void *obj, s32 key, void *val);
extern void func_001E2F88(void *obj, s32 key, void *val);

extern void *D_0044DD18;

void *func_001DFA10(void *arg0, void **arg1) {
    s32 sp100 = 0;
    void *ctx;
    char sp1E0[16];
    void *sp200;
    void *sp204;
    s32 sp208;
    s32 sp20C;
    f32 sp210;
    f32 sp214;
    s32 sp218;
    s32 sp21C;
    void *sp80;
    void *sp90;
    void *spA0;
    void *spB0;
    void *spC0;
    void *spD0;
    s32 spE0;
    s32 spF0;
    // Force 0x2B0 stack frame - exactly what assembly uses
    volatile u8 pad[0x2B0 - 0xA0];
    
    if (arg1 == NULL) {
        return NULL;
    }
    
    func_001E00E8(&ctx);
    
    void *obj = D_002AD408(0x24);
    
    // Clear object fields (0x00-0x20) - matching assembly order exactly
    *(s32 *)((u8 *)obj + 0x00) = 0;
    *(s32 *)((u8 *)obj + 0x04) = 0;
    *(s32 *)((u8 *)obj + 0x08) = 0;
    *(s32 *)((u8 *)obj + 0x0C) = 0;
    *(void **)((u8 *)obj + 0x10) = D_0044DD18;
    *(s32 *)((u8 *)obj + 0x14) = 0;
    *(s32 *)((u8 *)obj + 0x18) = 0;
    *(s32 *)((u8 *)obj + 0x1C) = 0;
    
    func_001D4040(sp1E0, (const char *)func_001D4010((void *)((u8 *)arg1 + 0x20)));
    *(s32 *)((u8 *)obj + 0x20) = *(s32 *)sp1E0;
    
    func_001E2460(&sp200, obj);
    func_001E2460(&sp204, arg0);
    
    void *node = *arg1;
    if (node != NULL) {
        do {
            if (func_001E0368(&ctx, node, &sp100, &sp208)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2470(&sp204, key, &sp20C)) {
                    func_001E2B98(&sp200, key, sp20C);
                } else {
                    func_001E2B98(&sp200, key, sp208);
                }
            } else if (func_001E04D8(&ctx, node, &sp100, &sp210)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2510(&sp204, key, &sp214)) {
                    func_001E2C08(&sp200, key, sp214);
                } else {
                    func_001E2C08(&sp200, key, sp210);
                }
            } else if (func_001E0630(&ctx, node, &sp100, &sp218)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E25B0(&sp204, key, &sp21C)) {
                    func_001E2C78(&sp200, key, sp21C);
                } else {
                    func_001E2C78(&sp200, key, sp218);
                }
            } else if (func_001E0A38(&ctx, node, &sp100, &sp80)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2790(&sp204, key, &sp90)) {
                    func_001E2DC8(&sp200, key, &sp90);
                } else {
                    func_001E2DC8(&sp200, key, &sp80);
                }
            } else if (func_001E11B8(&ctx, node, &sp100, &spA0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2998(&sp204, key, &spB0)) {
                    func_001E2EA8(&sp200, key, &spB0);
                } else {
                    func_001E2EA8(&sp200, key, &spA0);
                }
            } else if (func_001E1320(&ctx, node, &sp100, &spC0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2A48(&sp204, key, &spD0)) {
                    func_001E2F18(&sp200, key, &spD0);
                } else {
                    func_001E2F18(&sp200, key, &spC0);
                }
            } else if (func_001E1480(&ctx, node, &sp100, &spE0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2AF0(&sp204, key, &spF0)) {
                    func_001E2F88(&sp200, key, &spF0);
                } else {
                    func_001E2F88(&sp200, key, &spE0);
                }
            } else if (func_001E0BF8(&ctx, node, &sp100, &spE0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E28F8(&sp204, key, &spF0)) {
                    func_001E2E38(&sp200, key, &spF0);
                } else {
                    func_001E2E38(&sp200, key, &spE0);
                }
            } else if (func_001E0788(&ctx, node, &sp100, &spE0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E2650(&sp204, key, &spF0)) {
                    func_001E2CE8(&sp200, key, &spF0);
                } else {
                    func_001E2CE8(&sp200, key, &spE0);
                }
            } else if (func_001E08E0(&ctx, node, &sp100, &spE0)) {
                s32 key = func_001D4010(&sp100);
                if (func_001E26F0(&sp204, key, &spF0)) {
                    func_001E2D58(&sp200, key, &spF0);
                } else {
                    func_001E2D58(&sp200, key, &spE0);
                }
            }
            node = *(void **)((u8 *)node + 0x04);
        } while (node != NULL);
    }
    
    return obj;
}
