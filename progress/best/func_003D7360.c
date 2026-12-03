s32 func_003D7360(s32 *arg0) {
    s32 flag = arg0[0] & 0x100;
    s32 a, b;
    if (flag) a = arg0[9]; else a = arg0[3];
    if (flag) b = arg0[11]; else b = arg0[2];
    return a != b;
}
