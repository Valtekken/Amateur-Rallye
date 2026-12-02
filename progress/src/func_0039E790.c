/* identical to func_0039FB30 (matched), with its names changed by decompdecomp */
extern s32 func_0039E710(s32, s32);

struct s8_wrapper { s8 v; };

s32 func_0039E790(s32 arg0, s32 arg1, s32 arg2, struct s8_wrapper arg3) {
    s32 sp10 = arg2;
    while (arg0 != arg1) {
        func_0039E710(sp10, arg0);
        arg0 += 0xC;
        sp10 += 0xC;
    }
    return sp10;
}
