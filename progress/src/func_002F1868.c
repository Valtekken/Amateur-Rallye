extern s32 func_003C8B08(void *, s32);
extern s32 func_003C8710(void *, s32, s32, s16);
extern s32 func_003C8798(void *, s32, s32, s16);

void func_002F1868(void *a0, s32 a1) {
    s32 v18 = a1 & 1;
    func_003C8B08((u8*)a0 + 0x2600, v18);
    s16 v16 = (s16)(1 - v18);
    s32 v4 = (s32)((u8*)a0 + 0x27D0);
    if (!v18) v4 = (s32)((u8*)a0 + 0x2660);
    func_003C8710((void*)v4, 0x800, 0x800, v16);
    void *r = (u8*)a0 + 0x26E0;
    a0 = (u8*)a0 + 0x2850;
    if (v18) r = a0;
    func_003C8798(r, 0x800, 0x800, v16);
}
