/* identical to func_003A6F98 (matched), with its names changed by decompdecomp */
#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj003A6F98;

extern u8 D_00487508[];
extern u8 D_00487E68[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj003A6F98 *obj, void *frame_obj);

StateObj003A6F98 *func_003A70E8(register StateObj003A6F98 *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_00487508);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = D_00487E68;

    return arg0;
}
