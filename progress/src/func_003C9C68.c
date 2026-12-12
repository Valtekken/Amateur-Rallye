extern void func_003F9698(char *s);
extern char D_00488AD0[];

s32 func_003C9C68(volatile u32 *arg0, u32 arg1, s32 arg2, s32 arg3)
{
    u32 var_4;
    u32 temp_3;

    if (arg2 == 1) {
        return (arg0[4] < arg1);
    }
    arg3 = (arg3 == 0) ? 0x1000000 : arg3;
    if (arg0[4] < arg1) {
        do {
            if ((arg3 -= 1) < 0) {
                func_003F9698(D_00488AD0);
                var_4 = *arg0;
                if (((var_4 >> 8) & 1) != 0) {
                    s32 m = -257;
                    do {
                        temp_3 = var_4 & m;
                        var_4 = temp_3;
                    } while (((var_4 >> 8) & 1) != 0);
                    *arg0 = temp_3;
                }
            }
        } while (arg0[4] < arg1);
    }
    return 0;
}
