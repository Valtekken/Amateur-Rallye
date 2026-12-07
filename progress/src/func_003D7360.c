s32 func_003D7360(s32 *arg0) {
    s32 v = arg0[0];
    s32 a, b;
    if (v & 0x100) a = arg0[9]; else a = arg0[3];
    if (v & 0x100) b = arg0[11]; else b = arg0[2];
    return a != b;
}
