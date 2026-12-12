typedef struct { u64 a, b; } Pair;

extern Pair D_00488F38, D_00488F48, D_00488F58, D_00489120;

void *func_003D55C0(char *p, int flag) {
    Pair a, b, c;
    char *x, *y;
    char *x8, *x16;

    if (flag) {
        char *x = p + 16;
        *(char **)p = *(char **)(p + 8) = x;
        x[26] = 4;
        x[27] = 0;
        *(Pair **)(x + 40) = &D_00489120;
        *(s16 *)(x + 24) = 32;
        *(s64 *)(x + 16) = 17;
        *(s32 *)(x + 28) = 6;
        *(s32 *)(x + 32) = 0;
        *(s32 *)(x + 0) = 0;
        *(s32 *)(x + 4) = 0;
        *(s32 *)(x + 8) = 0;
    }

    x = *(char **)p;
    y = *(char **)(p + 8);

    *(Pair **)(x + 40) = &D_00488F48;
    a = D_00488F48;
    *(Pair **)(x + 40) = &a;

    *(Pair **)(y + 40) = &D_00488F58;
    *(s32 *)(p + 4) = 0;
    b = D_00488F58;
    *(Pair **)(y + 40) = &b;

    x8 = x - 8;
    *(u16 *)&a.b = *(u16 *)&D_00488F48.b + (p - x8);
    *(u16 *)&b.b = *(u16 *)&D_00488F58.b + (p - y + 16);

    *(Pair **)(x + 40) = &D_00488F38;
    if (!flag) {
        c = D_00488F38;
        *(Pair **)(x + 40) = &c;
        x16 = x - 16;
        *(u16 *)&c.b = *(u16 *)&D_00488F38.b + (p - x16);
    }
    return p;
}
