extern s32 func_00405CC0(void *, s32, s32);
extern s32 func_00405E90(void *, s32, s32, s32, s32, void *, s32, s32, s32);
extern s32 D_004411C0;
extern u8 D_004A14C0[];
extern u8 D_004A16C0[];
extern u8 D_004A16E8[];
extern char D_000FFFFF[];

typedef struct { unsigned int v; } __attribute__((packed, aligned(1))) U32U;

s32 func_00409F48(void) {
    s32 r;
    s32 v;

    if (D_004411C0 < 0) {
loop_2:
        r = func_00405CC0(D_004A16C0, 0x80000006, 0);
        if (r < 0) {
            return -1;
        }
        v = *(s32 *)(D_004A16C0 + 0x24);
        if (v != 0) {
            D_004411C0 = 0;
            if (func_00405E90(D_004A16C0, 0xFF, 0, 0, 0, D_004A14C0, 4, 0, 0) < 0) {
                return 0xFFFEFFFF;
            }
            *(U32U *)D_004A16E8 = *(U32U *)D_004A14C0;
            return 0;
        }
        {
            s32 d;
            for (d = 0x00100000; d != -1; d--) {
            }
        }
        goto loop_2;
    }
    return 0;
}
