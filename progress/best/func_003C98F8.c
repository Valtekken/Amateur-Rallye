extern void func_003F9698(char *);
extern char D_00488AD0[];
extern char D_00FFFFFF[];

void func_003C98F8(int *arg0) {
    int timeout = (int)D_00FFFFFF;

    if (arg0[0] & 0x100) {
        do {
            if (timeout < 0) {
                func_003F9698(D_00488AD0);
                if (((unsigned int)arg0[0] >> 8) & 1) {
                    arg0[0] = arg0[0] & ~0x100;
                }
            }
            timeout--;
        } while (arg0[0] & 0x100);
    }

    arg0[8] = 0;
    arg0[0] = (((arg0[0] & ~0xD) | 4) & ~1) | 0x100;
}
