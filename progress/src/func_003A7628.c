#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A7628;

extern u8 D_00487618[];
extern u8 D_00487CE8[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A7628 *obj, void *frame_obj);

StateObj003A7628 *func_003A7628(register StateObj003A7628 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_00487618);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487CE8;

    return arg0;
}
