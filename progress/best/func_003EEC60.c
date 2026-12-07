extern void func_003F9698(char *, int);
extern char D_0048A910[];

void func_003EEC60(unsigned int *arg0) {
    unsigned int *p = arg0;
    unsigned int *next = arg0;
    int used = 0;
    int bad = 0;
    int lastFlag = 0;

    while (1) {
        unsigned int t0 = p[1];
        unsigned int t2 = next[2];
        p = (unsigned int *)((char *)p + t0);
        if (t2 == 0xDEADF00Du) {
            used += next[1];
        }
        {
            unsigned int v = next[0];
            unsigned int bit30 = (v >> 30) & 1;
            unsigned int bit31 = (v >> 31);
            unsigned int tag = ((t2 ^ 0xDEAFBEEFu) == 0);
            if (bit30 != (unsigned)lastFlag) {
                if (bit31 != tag) { }
            }
            if ((unsigned)lastFlag != bit30) {
                if (next != p) bad = 1;
            } else {
                if (bit31 == tag) {
                    /* ok */
                } else if (next != p) {
                    bad = 1;
                }
            }
            lastFlag = bit30;
        }
        if (next == p) break;
        next = p;
    }

    func_003F9698(D_0048A910, used);
}
