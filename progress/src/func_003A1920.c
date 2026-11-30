/* identical to func_00397830 (matched), with its names changed by decompdecomp */
extern s32 func_003A18A0(s32, s32);

struct s8_wrapper { s8 v; };

s32 func_003A1920(s32 arg0, s32 arg1, s32 arg2, struct s8_wrapper arg3) {
    s32 sp10 = arg2;
    while (arg0 != arg1) {
        func_003A18A0(sp10, arg0);
        arg0 += 0x18;
        sp10 += 0x18;
    }
    return sp10;
}
