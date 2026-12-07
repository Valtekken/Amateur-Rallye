typedef struct { u8 *b; u8 *e; } S_FE3A8;
s32 func_001FE3A8(void *arg0) {
    S_FE3A8 *p = *(S_FE3A8 **)arg0;
    if (p != 0) {
        s32 n = (s32)((u32)(p->e - p->b) * 0xCCCCCCCDu) >> 4;
        if (n >= 4) {
            return (s32)((f32)n * 0.25f);
        }
    }
    return -1;
}
