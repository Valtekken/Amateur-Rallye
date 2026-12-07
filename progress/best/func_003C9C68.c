extern void func_003F9698(char *);
extern char D_00488AD0[];

int func_003C9C68(int *arg0, unsigned int arg1, int arg2, int arg3) {
    int timeout;

    if (arg2 == 1) {
        return (unsigned int)arg0[4] < arg1;
    }
    if ((unsigned int)arg0[4] < arg1) {
        if (arg3 == 0) {
            arg3 = 0x01000000;
        }
        timeout = arg3 - 1;
        do {
            if (timeout < 0) {
                func_003F9698(D_00488AD0);
                if (((unsigned int)arg0[0] >> 8) & 1) {
                    arg0[0] &= ~0x100;
                }
            }
            timeout--;
        } while ((unsigned int)arg0[4] < arg1);
    }
    return 0;
}
