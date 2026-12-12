extern void func_003F9698(char *s);
extern char D_00488AD0[];

s32 func_003C9BA0(volatile u32 *arg0, s32 arg1, s32 arg2)
{
    u32 var_4;
    u32 temp_3;
    u32 c;

    if (arg1 == 1) {
        return ((*arg0) >> 8) & 1;
    }
    c = *arg0;
    arg2 = (arg2 == 0) ? 0x1000000 : arg2;
    if ((c & 0x100) != 0) {
        do {
            if ((arg2 -= 1) < 0) {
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
        } while ((*arg0 & 0x100) != 0);
    }
    return 0;
}
