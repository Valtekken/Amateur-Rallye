extern s32 D_004411BC;
extern u8 D_004A1300[];
extern s32 D_004A1340;
extern u8 D_004A13C0[];

extern s32 func_00405E90(void *, s32, s32, void *, s32, void *, s32, s32, s32);

typedef union {
    u8 u;
    s8 c;
} Byte;

s32 func_00409E58(u8 *arg0, s32 arg1) {
    s32 len;
    Byte b;
    u8 *p;

    p = arg0;
    if (D_004411BC < 0) {
        return 0;
    }

    b.u = p[0];
    D_004A13C0[4] = b.u;
    len = 0;
    if (b.c != 0) {
        len = 1;
        while (len < 0xFC) {
            b.u = p[len];
            D_004A13C0[len + 4] = b.u;
            if (b.c == 0) {
                break;
            }
            len++;
        }
    }

    if (len == 0xFC) {
        len = 0xFB;
        D_004A13C0[0xFF] = 0;
    }

    *(s32 *)D_004A13C0 = arg1;
    D_004A13C0[0xFF] = 0;

    if (func_00405E90(D_004A1300, 3, 0, D_004A13C0, len + 5, &D_004A1340, 4, 0, 0) < 0) {
        return -1;
    }
    return D_004A1340;
}
