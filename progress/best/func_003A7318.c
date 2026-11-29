#include "context.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ void *vtable;
} StateObj003A7318;

extern u8 D_00487588[];
extern u8 D_00487DC8[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A7318 *obj, void *frame_obj);

StateObj003A7318 *func_003A7318(StateObj003A7318 *arg0) {
    u8 stack_ctx[0x40];

    func_003A45E8(stack_ctx, D_00487588);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487DC8;

    return arg0;
}
