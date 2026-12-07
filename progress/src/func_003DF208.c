extern void func_003DE6B8(void *, s32, s32);
extern void func_003DA918(void *, s32);
extern u8 D_004898C8[];
void func_003DF208(void *arg0, s32 arg1) {
    *(void **)((char *)arg0 + 0x50) = (void *)D_004898C8;
    s32 v1 = *(s32 *)((char *)arg0 + 0x10);
    func_003DE6B8(arg0, v1, *(s32 *)((char *)arg0 + 0x14) - v1);
    func_003DA918(arg0, arg1);
}
