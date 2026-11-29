extern s32 D_00436150;
extern s32 D_00436154;
extern s32 D_0049B980[20];
extern char D_00488B30[];
extern char D_00488B58[];
extern s32 func_003C9FF0(s32);
extern s32 func_003CB060(void);
extern s32 func_003F9698(const char *, ...);
extern s32 func_00405CC0(s32 *, s32, s32);

void func_003C9EB0(s32 arg0)
{
    s32 *base;
    s32 *walker;
    s32 *r1;
    s32 ret;

    D_00436150 = 1;
    base = D_0049B980;

    for (;;) {
        func_00405CC0(base, 0x80000100, 0);
        if (base[9] == 0) {
            u32 c = 0;
            do { c -= 1; } while (c != 0xFFFFFFFFu);
            continue;
        }
        break;
    }

    walker = base;
    r1 = base + 10;

    for (;;) {
        func_00405CC0(r1, 0x80000101, 0);
        if (walker[19] == 0) {
            u32 c = 0;
            do { c -= 1; } while (c != 0xFFFFFFFFu);
            continue;
        }
        break;
    }

    ret = func_003CB060();
    if ((ret >> 8) == 4) {
        func_003C9FF0(arg0);
    } else if (D_00436154) {
        func_003F9698(D_00488B30);
        func_003F9698(D_00488B58, 4, 0, ret >> 8);
    }
}
