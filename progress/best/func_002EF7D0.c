void func_002EF7D0(void *p, s32 x, s32 y) {
    s32 offx, offy, v6, v8, v5, v3, ys;
    u64 hi, mid, result;
    offx = 0;
    offy = 0;
    if (*(u32 *)((u8 *)p + 0x295C) == 3) {
        offx = 0x10;
        offy = 0x12;
    }
    v6 = *(s32 *)((u8 *)p + 0x2940);
    v8 = 0xA00 / v6;
    v5 = *(s32 *)((u8 *)p + 0x2944);
    hi = (((u64)((v5 << 1) - 1)) << 44) | ((u64)0x9FF0 << 28);
    v3 = (v6 + 0x9FF) / v6;
    mid = (u64)(v3 - 1) << 23;
    ys = offy + y + 0x32;
    result = (u64)((offx + x) * v8 + 0x27C) | ((u64)ys << 12) | mid | hi;
    *(u64 *)((u8 *)p + 0x2640) = result;
    *(u64 *)((u8 *)p + 0x2618) = result;
}
