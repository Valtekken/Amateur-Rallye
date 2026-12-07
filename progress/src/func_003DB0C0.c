void *func_002B1FC0(s32);

void *func_003DB0C0(s32 arg0) {
    s32 v = (2 < arg0) ? arg0 : 3;
    s32 n = 1 << v;
    void *p = func_002B1FC0(n * 4 + 0x14);
    *(s32 *)((char *)p + 4) = v;
    *(s32 *)((char *)p + 8) = n;
    *(s32 *)((char *)p + 0x10) = 0;
    *(u16 *)((char *)p + 0xE) = 0;
    *(u16 *)((char *)p + 0xC) = 0;
    return p;
}
