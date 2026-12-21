#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A7548;

extern u8 D_00487600[];
extern u8 D_00487D28[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A7548 *obj, void *frame_obj);

StateObj003A7548 *func_003A7548(register StateObj003A7548 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_00487600);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487D28;

    return arg0;
}
