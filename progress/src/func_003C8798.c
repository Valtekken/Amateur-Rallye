/* identical to func_003C8710 (matched), with its names changed by decompdecomp */
void func_003C8798(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u64 t = *(u64 *)((u8 *)arg0 + 0x30);
    s16 a1 = (s16)arg1;
    s16 a2 = (s16)arg2;
    s32 v1 = (s32)((t >> 16) & 0x7FFu);
    s32 v2 = (s32)((t >> 48) & 0x7FFu);
    s64 x = (s64)a2 - (s64)((v2 + 1) >> 1);
    s64 y = (s64)a1 - (s64)((v1 + 1) >> 1);
    s64 xsh = x << 4;
    s64 ysh = y << 4;
    s16 a3 = (s16)arg3;
    u64 xpart;
    if (a3 != 0) {
        xpart = (u64)(xsh + 8) << 32;
    } else {
        xpart = (u64)xsh << 32;
    }
    u64 res = (u64)ysh | xpart;
    *(u64 *)((u8 *)arg0 + 0x20) = res;
}
