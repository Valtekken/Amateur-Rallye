extern int D_004262A0;
extern int D_002AD5A8(int);
extern void func_001D4A60(int);

int func_001D49B8(void *arg0, unsigned char *arg1, int arg2) {
    unsigned int crc;
    unsigned char *p;

    if (D_004262A0 == 0) {
        int t = D_002AD5A8(0x400);
        D_004262A0 = t;
        func_001D4A60(t);
    }

    crc = 0xFFFFFFFF;
    arg2 = arg2 - 1;
    p = arg1;
    if (arg2 != (int)crc) {
        unsigned int *tbl = (unsigned int *)D_004262A0;
        unsigned int neg1 = 0xFFFFFFFF;
        do {
            unsigned char b = *p;
            unsigned int idx = (crc & 0xFF) ^ b;
            crc = (crc >> 8) ^ tbl[idx];
            p++;
            arg2--;
        } while (arg2 != (int)neg1);
    }
    return (int)~crc;
}
