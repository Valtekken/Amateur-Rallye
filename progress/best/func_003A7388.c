extern u8 D_004875D0[];
extern u8 D_00487DA8[];

extern void func_003A45E8(void *frame_obj, const void *src);
extern void func_003ADA88(void *obj, void *frame_obj);

void *func_003A7388(void *arg0) {
    u8 stack_ctx[0x40];

    func_003A45E8(stack_ctx, D_004875D0);
    func_003ADA88(arg0, stack_ctx);
    *(void **)((u8 *)arg0 + 0x8) = D_00487DA8;

    return arg0;
}
