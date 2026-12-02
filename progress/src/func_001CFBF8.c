extern void *func_001A12E0(s32, s32);

s32 func_001CFBF8(void *arg0)
{
    void *r;
    if (*(s32 *)((char *)arg0 + 0xE8) >= 0) {
        if ((u32)(((s32)((*(s32 *)((char *)arg0 + 0x178) - *(s32 *)((char *)arg0 + 0x174)) * 0xAAAAAAABu) >> 4) - 1) >= (u32)*(s32 *)((char *)arg0 + 0xE8)) {
            r = func_001A12E0(*(s32 *)((char *)arg0 + 0x174), *(s32 *)((char *)arg0 + 0xE8));
            if (*(s32 *)((char *)arg0 + 0xE8) != *(s32 *)((char *)r + 0x24)) {
                return *(s32 *)((char *)arg0 + 0x174) + *(s32 *)((char *)arg0 + 0xE8) * 0x30;
            }
        }
    }
    return *(s32 *)((char *)arg0 + 0x174);
}
