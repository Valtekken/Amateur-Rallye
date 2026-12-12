typedef struct FILE_unk {
    unsigned char *ptr;      /* 0x00 */
    int cnt;                 /* 0x04 */
    int f8;                  /* 0x08 */
    unsigned short flags;    /* 0x0C */
    short fe;                /* 0x0E */
    unsigned char *base;     /* 0x10 */
    int f14;                 /* 0x14 */
    int f18;                 /* 0x18 */
    int f1c;                 /* 0x1C */
    int f20;                 /* 0x20 */
    int f24;                 /* 0x24 */
    int f28;                 /* 0x28 */
    int f2c;                 /* 0x2C */
    unsigned char *buf;      /* 0x30 */
    int bufsize;             /* 0x34 */
    unsigned char *f38;      /* 0x38 */
    int f3c;                 /* 0x3C */
    unsigned char f40[0x10]; /* 0x40 */
    void *f50;               /* 0x50 */
    struct FILE_unk2 *f54;   /* 0x54 */
} FILE_unk;

typedef struct FILE_unk2 {
    unsigned char pad[0x38];
    int f38;
} FILE_unk2;

extern FILE_unk2 *D_004404DC;
void func_003F7820(FILE_unk2 *p);
int func_003F74F8(FILE_unk *p);
int func_00401A38(FILE_unk *p);

int func_00401B28(int ch, FILE_unk *f)
{
    FILE_unk2 *t;
    unsigned short flags;

    if (ch == -1) return -1;

    t = f->f54;
    if (t == 0) {
        t = D_004404DC;
        f->f54 = t;
    }
    if (t->f38 == 0) {
        func_003F7820(t);
    }

    flags = f->flags;
    flags &= 0xFFDF;
    f->flags = flags;
    if (!(flags & 4)) {
        if (!(flags & 0x10)) {
            return -1;
        }
        if (flags & 8) {
            if (func_003F74F8(f) != 0) return -1;
            f->f8 = 0;
            f->f18 = 0;
            f->flags &= 0xFFF7;
        }
        f->flags |= 4;
    }

    ch = ch & 0xFF;
    if (f->buf != 0) {
        if (f->cnt < f->bufsize) {
            goto store;
        }
        if (func_00401A38(f) != 0) return -1;
store:
        f->ptr--;
        *f->ptr = (unsigned char)ch;
        f->cnt++;
        return ch;
    }

    if (f->base != 0) {
        if (f->base < f->ptr) {
            if (f->ptr[-1] == (unsigned char)ch) {
                f->ptr--;
                f->cnt++;
                return ch;
            }
        }
    }

    f->cnt = 1;
    f->f3c = f->cnt;
    f->f38 = f->ptr;
    f->buf = &f->f40[0];
    f->bufsize = 3;
    f->ptr = &f->f40[2];
    f->f40[2] = (unsigned char)ch;
    return ch;
}
