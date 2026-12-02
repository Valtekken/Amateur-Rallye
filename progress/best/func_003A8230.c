s32 func_003A8230(register s32 arg0) {
    register s32 v0 = func_003AF070(arg0);
    register s32 v1 = func_003AEFD0(arg0);
    register s32 diff = v0 - v1;
    return (diff * 0xAAAAAAABu) >> 4;
}
