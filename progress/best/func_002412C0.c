extern void func_002410A0(void *, s32);
extern void func_00241210(void *);
extern void func_0024C2B0(s32);
extern s32 func_0023F778(void *);
extern void func_00251618(s32, s32);
void func_002412C0(void *arg0) {
    s32 i = 0;
    s32 count;
    s32 r;
    func_002410A0(arg0, 1);
    func_00241210(arg0);
    count = (*(s32 *)((u8 *)arg0 + 0x10) - *(s32 *)((u8 *)arg0 + 0xC)) >> 2;
    if (count > 0) {
        do {
            func_0024C2B0(*(s32 *)(*(s32 *)((u8 *)arg0 + 0xC) + (i << 2)));
            i++;
        } while (i < count);
    }
    i = 0;
    r = func_0023F778(arg0);
    count = (*(s32 *)((u8 *)arg0 + 0x1C) - *(s32 *)((u8 *)arg0 + 0x18)) >> 2;
    if (count > 0) {
        do {
            func_00251618(*(s32 *)(*(s32 *)((u8 *)arg0 + 0x18) + (i << 2)), r);
            i++;
        } while (i < count);
    }
}
