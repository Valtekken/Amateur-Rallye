extern void func_003F9698(char *, int);
extern char D_0048A910[];

void func_003EEC60(unsigned int *arg0)
{
    unsigned int *p = arg0;
    unsigned int *p2 = arg0;
    int prev = 0;
    unsigned int used = 0;
    int bad = 0;

    for (;;) {
        unsigned int t0 = p[1];
        unsigned int t2 = p2[2];
        unsigned int v, t;
        int old, tag, bit30, bit31, cmp2;
        p = (unsigned int *)((char *)p + t0);
        if (t2 == 0xDEADF00Du)
            used += p2[1];
        v = p2[0];
        t = v >> 30;
        bit31 = t >> 1;
        bit30 = t & 1;
        tag = (t2 == 0xDEAFBEEFu);
        cmp2 = (p[2] == 0xDEAFBEEFu);
        old = prev;
        prev = tag;
        if (bit30 != old)
            bad = 1;
        else if (bit31 != cmp2) {
            if (p2 == p) break;
            bad = 1;
        }
        if (p2 == p) break;
        p2 = p;
    }
    if (bad)
        *(volatile int *)0 = 0;
    func_003F9698(D_0048A910, used);
}
