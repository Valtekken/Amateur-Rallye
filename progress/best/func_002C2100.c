s32 func_002C2018(void *a, s32 b);
s32 func_003E0138(s32 a, s32 b, s32 c);
extern s32 D_00428F18;
extern char D_00496AC0[];
extern s32 D_0049AAC0;

s32 func_002C2100(s32 arg0, s32 arg1) {
    s32 r;
    s32 a1;
    if (D_0049AAC0 != 0) {
        a1 = (s32)(D_00496AC0 + 0x4000) - D_0049AAC0;
        goto use;
    }
    do {
        D_0049AAC0 = func_002C2018(D_00496AC0, 0x4000);
        if (D_0049AAC0 == 0 && arg1 == 0)
            return 0;
        {
            s32 i = 0x270F;
            do {
                D_00428F18 += 1;
                i -= 1;
            } while (i >= 0);
        }
    } while (D_0049AAC0 == 0);
    a1 = (s32)D_00496AC0;
use:
    arg0 = func_003E0138(arg0, a1, D_0049AAC0);
    D_0049AAC0 -= arg0;
    return arg0;
}
