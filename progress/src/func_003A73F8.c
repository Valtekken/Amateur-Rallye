#include "context.h"

typedef struct {
    u8 pad0[0x08];
    void *vtable;
} StateObj;

extern char D_004875D8[];
extern u8 D_00487D88[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(StateObj *obj, void *frame_obj);

StateObj *func_003A73F8(register StateObj *arg0) {
    u8 stack_ctx[0x10];

    func_003A45E8(stack_ctx, D_004875D8);
    func_003ADA88(arg0, stack_ctx);
    arg0->vtable = (void *)D_00487D88;
    return arg0;
}
