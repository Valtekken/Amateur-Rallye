#include "context.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ void *vtable;
} StateObj003A7078;

extern u8 D_004874F8[];
extern u8 D_00487E88[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A7078 *obj, void *frame_obj);

StateObj003A7078 *func_003A7078(StateObj003A7078 *arg0) {
    u8 stack_ctx[0x40];

    func_003A45E8(stack_ctx, D_004874F8);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487E88;

    return arg0;
}
