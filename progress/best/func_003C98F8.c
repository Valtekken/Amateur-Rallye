extern void func_003F9698(char *s);
extern char D_00488AD0[];
extern char D_00FFFFFF[];

void func_003C98F8(volatile s32 *arg0)
{
    s32 var_4;
    s32 temp_3;
    s32 c;
    char *msg = D_00488AD0;
    s32 m1 = ~0xC;
    s32 m2 = ~1;

    s32 timeout = (s32)D_00FFFFFF;
    c = *arg0;
    if ((c & 0x100) != 0) {
        do {
            if (timeout < 0) {
                func_003F9698(msg);
                var_4 = *arg0;
                if ((((u32)var_4 >> 8) & 1) != 0) {
                    s32 m = -257;
                    do {
                        temp_3 = var_4 & m;
                        var_4 = temp_3;
                    } while ((((u32)var_4 >> 8) & 1) != 0);
                    *arg0 = temp_3;
                }
            }
            timeout--;
        } while ((*arg0 & 0x100) != 0);
    }

    arg0[8] = 0;
    arg0[0] = (((arg0[0] & m1) | 4) & m2) | 0x100;
}
