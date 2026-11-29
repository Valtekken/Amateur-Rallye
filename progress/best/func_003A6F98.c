#include "context.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ void *vtable;
} StateObj003A6F98;

extern u8 D_004874B0[];
extern u8 D_00487EC8[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A6F98 *obj, void *frame_obj);

StateObj003A6F98 *func_003A6F98(StateObj003A6F98 *arg0) {
    u8 stack_ctx[0x40];

    func_003A45E8(stack_ctx, D_004874B0);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487EC8;

    return arg0;
}
