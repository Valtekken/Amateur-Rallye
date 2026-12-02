extern void *D_0044DCD8;
extern void *D_0047CB78;
extern s32 D_00494B90;

void *func_00299F90(void *arg0) {
    *(u32 *)((char *)arg0 + 4) = 0;
    *(void **)((char *)arg0 + 8) = &D_0044DCD8;
    {
        s32 v = D_00494B90;
        *(void **)((char *)arg0 + 8) = &D_0047CB78;
        *(s32 *)((char *)arg0 + 4) = v;
        *(s32 *)((char *)arg0 + 0) = -1;
        *(s32 *)((char *)arg0 + 0x28) = -1;
    }
    *(u32 *)((char *)arg0 + 0xC) = 0;
    *(u32 *)((char *)arg0 + 0x10) = 0;
    *(u32 *)((char *)arg0 + 0x14) = 0;
    *(u32 *)((char *)arg0 + 0x18) = 0;
    *(u32 *)((char *)arg0 + 0x1C) = 0;
    *(u32 *)((char *)arg0 + 0x20) = 0;
    *(u32 *)((char *)arg0 + 0x24) = 0;
    return arg0;
}
