void func_003ACCE8(register s32 *arg0, register s32 arg1) {
    register s32 shift = arg1 << 1;
    register s32 mask = arg0[3] & 1;
    mask |= shift;
    arg0[3] = mask;
}
