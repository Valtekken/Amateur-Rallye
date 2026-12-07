typedef struct { void *unk0; s32 unk4; } S_func_002409B8_arg0;

s32 func_002409B8(S_func_002409B8_arg0 *arg0) {
    s32 *p = (s32 *)arg0->unk0;
    s32 end = arg0->unk4;
    s32 count = (end - (s32)p) >> 2;
    s32 i = 0;
    s32 *ptr = p;
    while (i < count) {
        s32 val = *ptr;
        if (val == -1) { return -1; }
        if (val == 1) { return 1; }
        ptr += 4;
        i++;
    }
    return 0;
}
