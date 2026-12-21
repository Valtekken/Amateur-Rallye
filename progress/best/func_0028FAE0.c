extern char D_0047ADC0[];
extern char D_0047B050[];
extern char D_0047B028[];
extern char D_0044DD18[];
extern void func_001D4040(void *, const char *);
extern void func_001E2460(void *, void *);
extern void func_001E2E38(void *, const char *, void *);
extern void func_001E2C78(void *, const char *, unsigned int);
extern void *D_002AD408(unsigned int);

static inline void zero3(unsigned int *q) {
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
}

static inline void init(unsigned int *p, unsigned int n) {
    p[2] = 0;
    p[4] = (unsigned int)D_0044DD18;
    p[3] = 0;
    p[1] = 0;
    p[0] = 0;
    zero3(p + 5);
    p[8] = n;
}

void *func_0028FAE0(char *a) {
    unsigned int *p = D_002AD408(0x24);
    unsigned int name[8];
    unsigned int reg[4];
    func_001D4040(name, D_0047B028);
    init(p, name[0]);
    func_001E2460(reg, p);
    func_001E2E38(reg, D_0047B050, a + 12);
    func_001E2C78(reg, D_0047ADC0, *(unsigned int *)(a + 84));
    return p;
}
