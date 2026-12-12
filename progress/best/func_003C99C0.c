extern void func_003F9698(char *s);
extern char D_00488AD0[];
extern char D_00FFFFFF[];

void func_003C99C0(volatile u32 *arg0, s32 arg1, s32 arg2)
{
    u32 var_4;
    u32 temp_3;
    s32 n;

    n = (s32)D_00FFFFFF;
    if ((*arg0 & 0x100) != 0) {
        do {
            if ((n -= 1) < 0) {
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
    if (arg0[4] != -1) {
        arg0[4] = arg1;
    }
    {
        u32 t = *arg0;
        s32 m1 = -13;
        s32 m2 = -2;
        arg0[8] = arg2;
        *arg0 = (t & m1 & m2) | 0x100;
    }
}
