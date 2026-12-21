#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A74D8;

extern u8 D_004875F0[];
extern u8 D_00487D48[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A74D8 *obj, void *frame_obj);

StateObj003A74D8 *func_003A74D8(register StateObj003A74D8 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_004875F0);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487D48;

    return arg0;
}
