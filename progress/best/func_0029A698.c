extern void *D_0044DCD8;
extern void *D_0047CB38;
extern s32 D_00494B98;

void *func_0029A698(void *arg0) {
    s32 *p;
    s32 i;
    s32 v;
    void *vt;

    *(s32 *)((char *)arg0 + 4) = 0;
    *(void **)((char *)arg0 + 8) = &D_0044DCD8;
    v = D_00494B98;
    vt = &D_0047CB38;
    i = -1;
    *(s32 *)((char *)arg0 + 0) = i;
    p = (s32 *)((char *)arg0 + 0x14);
    *(void **)((char *)arg0 + 8) = vt;
    i = 3;
    *(s32 *)((char *)arg0 + 4) = v;
    for (; i != -1; i--)
        *p++ = 0;
    *(s32 *)((char *)arg0 + 0xC) = 0;
    *(s32 *)((char *)arg0 + 0x10) = 0;
    *(s32 *)((char *)arg0 + 0x28) = 0;
    *(s32 *)((char *)arg0 + 0x24) = 0;
    return arg0;
}
