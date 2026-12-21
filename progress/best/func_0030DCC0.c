extern char D_00484BA8[];
extern char D_00484BC8[];

extern s32 func_0030D878(s32 arg0, s32 arg1, void *arg2);
extern void func_003F9698(char *fmt, ...);

s32 func_0030DCC0(u32 index, s32 arg1, void *arg2, s32 arg3) {
    void *base = (u8 *)arg2 + 0xC;
    u32 count = *(u32 *)((u8 *)arg2 + 8);
    if (index >= count) {
        func_003F9698(D_00484BA8);
        func_003F9698(D_00484BC8, count);
        return -1;
    }
    base = (u8 *)base + (index << 4);
    s32 val = *(s32 *)((u8 *)base + 8);
    func_0030D878(arg1, arg3 + val, base);
    return 0;
}
