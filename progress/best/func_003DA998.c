extern int func_004035A0(char *path, int flags, int mode, int arg3);
extern int func_003D9FC8(void *p, int a, int b, int c);
extern void func_003D7D68(void *p);

typedef struct { int field0; char pad[0x34]; int fd; } S_003DA998;

void *func_003DA998(S_003DA998 *p, char *path, int flags, int mode) {
    int v4; int v5; int v18; int fd; int f;

    if (p->fd >= 0) return 0;
    f = flags;
    if (flags & 8) f = flags | 2;

    if ((f & 3) == 3) { v4 = 2; v18 = 0; }
    else if (f & 2) { v4 = 1; v18 = 4; }
    else if (f & 1) { v4 = 0; v18 = 8; }
    else { v4 = 0; v18 = 0xC; }

    if (f & 0x80) f &= ~0x80;

    if ((f & 0x10) || f == 2) v4 |= 0x400;

    if (f & 8) { v4 |= 8; v18 |= 0x1000; }

    v5 = v4 | 0x800;
    if (!(f & 0x20)) {
        if (f != 1) v4 |= 0x200;
        v5 = v4 | 0x800;
    }
    if (!(f & 0x40)) v5 = v4;

    fd = func_004035A0(path, v5, mode, mode);
    if (fd < 0) return 0;

    p->fd = fd;
    p->field0 = (p->field0 & ~0x100C) | (v18 & 0x100C);

    if ((f & 0xC) && func_003D9FC8(p, 0, 2, 3) == -1) return 0;

    func_003D7D68(p);
    return p;
}
