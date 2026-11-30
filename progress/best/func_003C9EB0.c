extern s32 D_0000FFFF;
extern s32 D_00436150;
extern s32 D_00436154;
extern s32 D_0049B980[];
extern char D_00488B30[];
extern char D_00488B58[];
extern s32 func_003C9FF0(s32);
extern s32 func_003CB060(void);
extern s32 func_003F9698(const char *, ...);
extern s32 func_00405CC0(s32 *, s32, s32);

s32 func_003C9EB0(s32 arg0)
{
    s32 *base;
    s32 *walker;
    s32 ret;
    s32 counter;

    D_00436150 = 1;
    base = D_0049B980;
    counter = 1;

    while (1) {
        func_00405CC0(base, 0x80000100, 0);
        if (base[9] != 0)
            break;
        do {
            counter--;
        } while (counter != -1);
    }

    counter = 0;
    walker = base + 10;

    while (1) {
        func_00405CC0(walker, 0x80000101, 0);
        if (walker[19] != 0)
            break;
        do {
            counter--;
        } while (counter != -1);
    }

    ret = func_003CB060();
    if ((ret >> 8) != 4) {
        if (D_00436154) {
            func_003F9698(D_00488B30);
            func_003F9698(D_00488B58, 4, 0, ret >> 8, ret & 0xFF);
        }
        return 0;
    }
    return func_003C9FF0(arg0);
}
