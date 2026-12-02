extern s32 func_003F85D8(s32, s32);

void *func_002B47B0(register void *arg0) {
    *(s32 *)((char *)arg0 + 0x18) = func_003F85D8(0x40, 0x40);
    return arg0;
}
