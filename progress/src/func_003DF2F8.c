u32 func_003F83E8(s32, s32, s64, void *);

u64 func_003DF2F8(void *arg0, s32 arg1, s64 arg2) {
    u64 result = func_003F83E8(arg1, 1, (s64)(s32)arg2, *(void **)((u8 *)arg0 + 0x58));
    s64 pos = *(s64 *)((u8 *)arg0 + 0x40);
    if (pos >= 0)
        *(s64 *)((u8 *)arg0 + 0x40) = pos + arg2;
    return result;
}
