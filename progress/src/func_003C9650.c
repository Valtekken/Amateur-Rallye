extern void func_003F9698(char *s);
extern char D_00488AD0[];
typedef struct Ch {
    vu32 f0;
    u8 pad04[0x1C];
    s32 f20;
    u8 pad24[0xC];
    u32 f30;
} Ch;

void func_003C9650(Ch *p, s32 arg1)
{
    u32 c;
    u32 var_4;
    u32 temp_3;
    s32 counter;

    counter = 0x1000000;
    c = p->f0;
    if ((c & 0x100) != 0) {
        do {
            if ((counter -= 1) < 0) {
                func_003F9698(D_00488AD0);
                var_4 = p->f0;
                if (((var_4 >> 8) & 1) != 0) {
                    s32 m = -257;
                    do {
                        temp_3 = var_4 & m;
                        var_4 = temp_3;
                    } while (((var_4 >> 8) & 1) != 0);
                    p->f0 = temp_3;
                }
            }
        } while ((p->f0 & 0x100) != 0);
    }
    if (p->f30 != 0xFFFFFFFFu) {
        p->f30 = (u32)arg1;
    }
    p->f20 = 0;
    p->f0 = ((s32)p->f0 & -13) | 0x105;
}
