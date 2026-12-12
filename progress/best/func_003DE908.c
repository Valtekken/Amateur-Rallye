typedef struct FILE_LIKE {
    int flags;        /* 0x00 */
    char *p4;         /* 0x04 */
    char *p8;         /* 0x08 */
    char *pC;         /* 0x0C */
    char *p10;        /* 0x10 */
    char *p14;        /* 0x14 */
    char *p18;        /* 0x18 */
    char *p1C;        /* 0x1C */
    char *p20;        /* 0x20 */
} FILE_LIKE;

extern void func_003D8350(FILE_LIKE *);
extern int func_003DE6B8(FILE_LIKE *, char *, int);
extern int *func_003F73E0(FILE_LIKE *);

int func_003DE908(FILE_LIKE *f, int c)
{
    int flags;
    int neg1;

    neg1 = -1;
    flags = f->flags;
    if (flags & 8) {
        f->flags = flags | 0x20;
        *func_003F73E0(f) = 9;
        return -1;
    }

    if (!(flags & 0x800)) {
        if (f->p10 == 0) {
            func_003D8350(f);
            f->p8 = f->p1C;
            f->pC = f->p1C;
            f->p4 = f->p1C;
        }
        {
            char *p4 = f->p4;
            char *p20 = f->p20;
            if (p4 == p20) {
                char *p1c = f->p1C;
                f->p4 = p1c;
                p4 = p1c;
                f->p8 = p1c;
            }
            f->p18 = p20;
            f->pC = f->p8;
            f->p14 = p4;
            f->p10 = p4;
            f->p4 = f->p8;
            if (f->flags & 0x202) {
                f->p18 = p4;
            }
        }
        f->flags = f->flags | 0x800;
    }

    if (c == neg1) {
        return func_003DE6B8(f, f->p10, f->p14 - f->p10);
    }

    if (f->p14 == f->p20) {
        if (func_003DE6B8(f, f->p10, f->p14 - f->p10) == -1) {
            return -1;
        }
    }

    *f->p14 = (char)c;
    f->p14 = f->p14 + 1;

    if (!(f->flags & 2)) {
        if (f->flags & 0x200) {
            if (c != 0xA) {
                return c & 0xFF;
            }
        } else {
            return c & 0xFF;
        }
    }

    if (func_003DE6B8(f, f->p10, f->p14 - f->p10) == -1) {
        return -1;
    }
    return c & 0xFF;
}
