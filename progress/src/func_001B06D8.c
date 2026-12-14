typedef struct {
    char pad[0x84];
    s32 unk84;
    char pad2[0x24];
    void *unkAC;
} S_B06D8;

extern s32 func_001B0780(void *, void *, s32);
extern s32 func_001B0878(void *, void *);
extern s32 func_001D5F70(void);
extern s32 func_001D5EB0(s32, s32, s32);

s32 func_001B06D8(S_B06D8 *arg0) {
    s32 v;
    s32 max;
    void *p;
    s32 w;

    w = arg0->unk84;
    if (w == -1) {
        v = func_001B0878(arg0, arg0->unkAC);
    } else {
        v = func_001B0780(arg0, arg0->unkAC, w);
    }
    arg0->unk84 = v;
    v = v + func_001D5EB0(func_001D5F70(), 0, 3);
    p = arg0->unkAC;
    if (v < 0) {
        v = 0;
    }
    max = ((s32)((*(s32 *)((char *)p + 4) - *(s32 *)p) * (s32)0xCCCCCCCD) >> 4) - 1;
    if ((u32)max < (u32)v) {
        return max;
    }
    return v;
}
