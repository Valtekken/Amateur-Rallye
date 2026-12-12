extern s32 D_004411BC;
extern u8 D_004A1300[];
extern s32 func_00405CC0(void *, s32, s32);

s32 func_00409C48(void) {
    s32 res;

    goto check;
loop:
    {
        s32 i = 0xF0000;
        s32 end = -1;
        do {
            i--;
        } while (i != end);
    }
check:
    res = func_00405CC0(D_004A1300, 0x80000003, 0);
    if (res < 0) {
        return -1;
    }
    if (*(s32 *)((u8 *)D_004A1300 + 0x24) == 0) {
        goto loop;
    }
    res = 0;
    D_004411BC = 0;
    return res;
}
