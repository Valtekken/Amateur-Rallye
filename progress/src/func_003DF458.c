extern u64 func_003D6C10(void);
extern u32 func_003F83E8(s32, s32, s64, s32);

u64 func_003DF458(void *arg0, s32 arg1, s64 arg2) {
    s32 flags = *(s32 *)arg0;
    if ((((flags >> 1) ^ 1) & 1) != 0) {
        return func_003D6C10();
    }
    s32 v = *(s32 *)((u8 *)arg0 + 0x58);
    return (u64)func_003F83E8(arg1, 1, (s64)(s32)arg2, v);
}
