extern char D_00487638[];
extern char D_00487658[];
extern s32 D_002AD408(s32);
extern s32 func_00327EE8(s32, void *);
extern void func_003A4790(void *, const char *);

void func_003AE800(register s32 arg0, register u8 *arg1) {
    *(s32 *)(arg1 + 0x28) = 0x13;
    *(s32 *)(arg1 + 0x2C) = 1;
    *(s32 *)(arg1 + 0x3C) = 1;
    *(s32 *)(arg1 + 0x40) = 1;
    func_003A4790(arg1 + 0x34, D_00487638);
    func_003A4790(arg1 + 0x38, D_00487658);
    *(s32 *)(arg1 + 0x24) = func_00327EE8(D_002AD408(0x10), arg1 + 0x4C);
    *(f32 *)(arg1 + 0x44) = 0.005f;
}
