typedef struct Entry { s32 w[7]; } Entry;
extern Entry D_0049B9D0[][4];
extern void *func_003CA3B0(s32, s32);

typedef struct {
    u8 pad[0x50];
    u16 f50[10];
    u8 f64;
    u8 f65;
    u8 pad66[2];
    u8 f68;
    u8 f69;
    u8 pad6A[7];
    u8 f71;
    u8 f72;
} Obj;

u32 func_003CA8C0(s32 a, s32 b, s32 c, s32 d) {
    Obj *p;
    if (D_0049B9D0[a][b].w[4] == 0)
        return 0;
    p = (Obj *)func_003CA3B0(a, b);
    if (p->f72 != 1 || p->f71 == 2)
        return 0;
    switch (c) {
    case 1:
        if (p->f65 == 0xF3)
            return 0;
        return p->f65 >> 4;
    case 2:
        if (p->f64 == 1)
            return 0;
        return p->f50[p->f69];
    case 3:
        if (p->f64 == 1)
            return 0;
        return p->f69;
    case 4:
        if (p->f64 == 1)
            return 0;
        if (d == -1)
            return p->f68;
        if (d < p->f68)
            return p->f50[d];
        return 0;
    }
    return 0;
}
