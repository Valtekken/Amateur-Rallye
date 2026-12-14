extern void *func_001A12E0(s32, s32);
f32 func_0017DCF0(void *arg0)
{
    void *r;
    s32 *p;
    if (*(s32 *)((char *)arg0 + 0xE8) >= 0) {
        if ((u32)(((s32)((*(s32 *)((char *)arg0 + 0x178) - *(s32 *)((char *)arg0 + 0x174)) * 0xAAAAAAABu) >> 4) - 1) >= (u32)*(s32 *)((char *)arg0 + 0xE8)) {
            r = func_001A12E0(*(s32 *)((char *)arg0 + 0x174), *(s32 *)((char *)arg0 + 0xE8));
            if (*(s32 *)((char *)arg0 + 0xE8) != *(s32 *)((char *)r + 0x24)) {
                p = (s32 *)(*(s32 *)((char *)arg0 + 0x174) + *(s32 *)((char *)arg0 + 0xE8) * 0x30);
            } else {
                p = (s32 *)*(s32 *)((char *)arg0 + 0x174);
            }
            return *(f32 *)((char *)p + 0x24);
        }
    }
    return *(f32 *)((char *)*(s32 *)((char *)arg0 + 0x174) + 0x24);
}
