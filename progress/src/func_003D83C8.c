s32 func_003D83C8(char *a) {
    u8 *p;
    s32 r;
    if (((s32 (*)(void *))(*(void **)(*(char **)(a + 80) + 28)))(a) == -1)
        return -1;
    p = *(u8 **)(a + 4);
    r = *p;
    *(u8 **)(a + 4) = ++p;
    return r;
}
