extern void *D_004404DC;
extern void func_003F7820(void *);
extern int func_003F74F8(void *);
extern void func_003F79D0(void *, int);
extern void func_003F8350(void *, void *);
extern void func_003F8488(void *);
extern void func_003F9C98(void);

typedef struct S_003F9CB8 {
    int f0;
    int f4;
    int f8;
    unsigned short fC;
    short fE;
    int f10;
    int f14;
    int f18;
    int f1C;
    int (*f20)(int, int, int);
    char pad[0xC];
    int f30;
    int f34;
    int f38;
    int f3C;
    char pad2[0x14];
    struct S_003F9CB8 *f54;
} S_003F9CB8;

int func_003F9CB8(S_003F9CB8 *p)
{
    S_003F9CB8 *s;
    int r;
    unsigned short flags;

    s = p->f54;
    if (s == 0) {
        s = D_004404DC;
        p->f54 = s;
    }
    if (s->f38 == 0) {
        func_003F7820(s);
    }

    flags = p->fC;
    p->f4 = 0;
    if (flags & 0x20) {
        return -1;
    }
    if (flags & 4) {
        if (p->f30 != 0) {
            if (p->f30 != (int)((char *)p + 0x40)) {
                func_003F79D0(p->f54, p->f30);
            }
            p->f30 = 0;
            p->f4 = p->f3C;
            if (p->f3C != 0) {
                p->f0 = p->f38;
                return 0;
            }
        }
    } else if (flags & 0x10) {
        if (flags & 8) {
            if (func_003F74F8(p) != 0) {
                return -1;
            }
            p->f8 = 0;
            p->f18 = 0;
            p->fC = p->fC & 0xFFF7;
        }
        p->fC = p->fC | 4;
    } else {
        return -1;
    }

    if (p->f10 == 0) {
        func_003F8488(p);
    }
    if (p->fC & 3) {
        func_003F8350(p->f54, func_003F9C98);
    }

    p->f0 = p->f10;
    r = p->f20(p->f1C, p->f10, p->f14);
    p->f4 = r;
    p->fC = p->fC & 0xDFFF;
    if (r <= 0) {
        if (r == 0) {
            p->fC = p->fC | 0x20;
        } else {
            p->fC = p->fC | 0x40;
            p->f4 = 0;
        }
        return -1;
    }
    return 0;
}
