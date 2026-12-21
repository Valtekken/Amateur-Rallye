#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A78C8;

extern u8 D_004876B8[];
extern u8 D_00487C28[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A78C8 *obj, void *frame_obj);

StateObj003A78C8 *func_003A78C8(register StateObj003A78C8 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_004876B8);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487C28;

    return arg0;
}
