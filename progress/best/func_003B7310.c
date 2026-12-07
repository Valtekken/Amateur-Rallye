extern void func_003B7438(void *, void *, s32);

void func_003B7310(void *arg0, s32 *arg1, s32 arg2) {
    s32 s3;
    u8 sp4;
    s32 sp0;
    func_003B7438(arg0, &sp4, arg2);
    func_003B7438(arg0, &sp0, arg2);
    *arg1 = ((s3 & 0xFF000000) | (sp0 & 0x00FFFFFF)) & 0x00FFFFFF | ((u32)sp4 << 24);
}
