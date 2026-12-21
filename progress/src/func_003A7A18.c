#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A7A18;

extern u8 D_004876F0[];
extern u8 D_00487BC8[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A7A18 *obj, void *frame_obj);

StateObj003A7A18 *func_003A7A18(register StateObj003A7A18 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_004876F0);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487BC8;

    return arg0;
}
