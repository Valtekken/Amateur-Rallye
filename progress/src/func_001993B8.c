extern void func_001E2460(void *, s32);
extern void func_001E2470(void *, const char *, s32);
extern s32 func_001E25B0(void *, const char *, s32);
extern void func_001E28F8(void *, const char *, s32);
extern char D_00471BB8[], D_00471BC8[], D_00471BE0[], D_00471BF8[], D_00471C08[], D_00471C18[], D_00471C28[], D_00471C40[], D_00471C50[];
void func_001993B8(void *arg0, s32 arg1, s32 arg2) {
    char stack[0x10];
    s32 r;
    func_001E2460(stack, arg2);
    func_001E2470(stack, D_00471BB8, (s32)((char *)arg0 + 0xC));
    func_001E25B0(stack, D_00471BC8, (s32)((char *)arg0 + 0x18));
    func_001E25B0(stack, D_00471BE0, (s32)((char *)arg0 + 0x1C));
    func_001E2470(stack, D_00471BF8, (s32)((char *)arg0 + 0x24));
    func_001E25B0(stack, D_00471C08, (s32)((char *)arg0 + 0x10));
    func_001E28F8(stack, D_00471C18, (s32)((char *)arg0 + 0x20));
    func_001E2470(stack, D_00471C28, (s32)((char *)arg0 + 0x2C));
    func_001E25B0(stack, D_00471C40, (s32)((char *)arg0 + 0x30));
    r = func_001E25B0(stack, D_00471C50, (s32)((char *)arg0 + 0x34));
    *(s32 *)((char *)arg0 + 0x1C) = 4 + r - r;
}
