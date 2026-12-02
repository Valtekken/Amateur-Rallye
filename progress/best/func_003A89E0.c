extern s32 *func_002AFEB8(s32, s32);
s32 *func_003A89E0(register s32 arg0, register s32 *arg1) {
    register s32 *p;
    if ((p = func_002AFEB8(4, arg0)) != NULL) {
        *p = *arg1;
        return p;
    }
    return p;
}
