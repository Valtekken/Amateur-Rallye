extern s32 func_001F0308(void *, void *);
extern s32 func_001F03A8(void *, void *);

s32 func_001F0468(void *arg0, void *arg1) {
    s32 r1;
    s32 ok;
    s32 r2;
    s32 r3;
    volatile s32 neg;

    r1 = func_001F03A8(arg0, arg1);
    ok = func_001F0308(arg0, (u8 *)arg1 + 0xC) != 0;
    if (r1 == 0) ok = 0;
    r2 = func_001F03A8(arg0, (u8 *)arg1 + 0x10) != 0;
    ok = ok & r2;
    r3 = func_001F03A8(arg0, (u8 *)arg1 + 0x1C) != 0;
    neg = -1;
    *(s32 *)((u8 *)arg1 + 0x28) = neg;
    *(s32 *)((u8 *)arg1 + 0x2C) = neg;
    *(s32 *)((u8 *)arg1 + 0x30) = neg;
    return ok & r3;
}
