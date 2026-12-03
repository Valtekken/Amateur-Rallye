typedef struct { int pad[0x1B0/4]; int base; int a; int b; int d; } S6438;
unsigned int func_003C6438(S6438 *p, int sh) {
    int v = p->a >> sh;
    if (p->b >= 2) {
        v = ((sh ^ (p->d - 1)) == 0) ? v + v : v;
    }
    int aligned = ((p->base >> sh) + 7) & ~7;
    int m = (v > 7) ? v : 8;
    unsigned int t = (unsigned int)(aligned << 2) * (unsigned int)m;
    return (t + 0xFF) >> 8;
}
