extern int D_0043AF40[];
extern void func_003E0EF0(int);
extern long func_003E5018(void *);

typedef struct {
    char pad[0x818];
    int a;
    char pad2[0x1C];
    unsigned int b;
    int c;
    char pad3[0x18];
    int d;
} S;

unsigned int func_003E5438(S *p, int n) {
    int i;
    unsigned int v;
    unsigned int cmd;

    i = 0;
    if ((*(volatile unsigned int *)0x10002010 & 0x80004000) == 0x80000000) {
        int t;
        t = i;
        while (1) {
            if (t < 5001) {
                i++;
            } else {
                func_003E0EF0(p->d);
                i = 0;
            }
            if ((*(volatile unsigned int *)0x10002010 & 0x80004000) != 0x80000000) break;
            t = i;
        }
    }

    if (p->a != 0 || p->c < n) {
        *(volatile unsigned int *)0x10002000 = 0x40000000;
        p->a = D_0043AF40[4];
        p->b = func_003E5018(p);
    }

    cmd = n | 0x40000000;
    p->c = 32;
    v = p->b;
    *(volatile unsigned int *)0x10002000 = cmd;
    v = v >> (32 - n);
    p->a = D_0043AF40[(cmd >> 28)];
    p->b = func_003E5018(p);
    return v;
}
