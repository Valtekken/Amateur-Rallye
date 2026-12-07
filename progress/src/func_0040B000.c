extern s32 D_80000000;

s32 *func_0040B000(s32 arg0) {
    s32 *p = (s32 *)0x80000000u;
    while (*p != arg0) p++;
    return p;
}
