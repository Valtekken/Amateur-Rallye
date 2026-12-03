typedef struct S { int f0; int f4; int f8; int c; int f10; int f14; int f18; int f1c; int f20; int f24; int f28; int f2c; } S;

int func_003D7318(S *a) {
    int f = a->f0;
    int v5;
    int v2;
    if (f & 0x100) v5 = a->f24; else v5 = a->c;
    if (f & 0x100) v2 = a->f2c; else v2 = a->f8;
    if (v5 != v2) {
        if (f & 0x100) return a->f24;
        return a->f4;
    }
    return a->f14;
}
