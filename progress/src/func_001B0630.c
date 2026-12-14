typedef struct {
    char pad[0x80];
    s32 unk80;
    char pad2[0x24];
    void *unkA8;
} S_B0630;

extern s32 func_001B0780(void *, void *, s32);
extern s32 func_001B0878(void *, void *);
extern s32 func_001D5F70(void);
extern s32 func_001D5EB0(s32, s32, s32);

s32 func_001B0630(S_B0630 *arg0) {
    s32 v;
    s32 max;
    void *p;
    s32 w;

    w = arg0->unk80;
    if (w == -1) {
        v = func_001B0878(arg0, arg0->unkA8);
    } else {
        v = func_001B0780(arg0, arg0->unkA8, w);
    }
    arg0->unk80 = v;
    v = v + func_001D5EB0(func_001D5F70(), 0, 3);
    p = arg0->unkA8;
    if (v < 0) {
        v = 0;
    }
    max = ((s32)((*(s32 *)((char *)p + 4) - *(s32 *)p) * (s32)0xCCCCCCCD) >> 4) - 1;
    if ((u32)max < (u32)v) {
        return max;
    }
    return v;
}
