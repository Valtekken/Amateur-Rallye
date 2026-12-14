extern s64 *func_003C7880(s32, s32, s32);
extern void func_003C7890(void *, s16, s16, s16, s32, s32);
extern s32 func_003C8C48(s16, s16, s16, s64);
extern void func_003C8D10(void *, s16, s16, s16, s16, s16);
extern void func_003C8EF8(void *, s16, s32, s32, s16, s16, s32, s32, s32, s32, s32);
extern void func_003C90E8(void *, s16, s16, s16, s16, s16);
#define O(p,o) (*(u64 *)((u8 *)(p)+(o)))
void func_003C8820(void *arg0, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6) {
    s64 *sp20;
    s32 t;
    s32 t2;
    u64 m;
    u64 b;

    sp20 = func_003C7880(a1, a4, a6);
    func_003C7890(arg0, a1, a2, a3, 0, 0);
    func_003C7890((u8 *)arg0 + 0x28, a1, a2, a3, 0, 0);
    func_003C8D10((u8 *)arg0 + 0x60, a1, a2, a3, a4, a5);
    func_003C90E8((u8 *)arg0 + 0xE0, a1, a2, a3, a4, a5);
    func_003C8D10((u8 *)arg0 + 0x1D0, a1, a2, a3, a4, a5);
    func_003C90E8((u8 *)arg0 + 0x250, a1, a2, a3, a4, a5);
    if (a6 != 0) {
        s32 x;
        s32 y;
        x = 0x800 - ((s32)a2 >> 1);
        y = 0x800 - ((s32)a3 >> 1);
        func_003C8EF8((u8 *)arg0 + 0x160, a4, x, y, a2, a3, 0, 0, 0, 0, 0);
        func_003C8EF8((u8 *)arg0 + 0x2D0, a4, x, y, a2, a3, 0, 0, 0, 0, 0);
    }
    O(arg0,0x50) = 0;
    O(arg0,0x1C0) = 0;
    if (a6 != 0) {
        m = 0x16;
    } else {
        m = 0x10;
    }
    b = 0x0FFFFFFFFFFFFFFFULL;
    O(arg0,0x50) = (((O(arg0,0x50) & 0xFFFFFFFFFFFF8000ULL) | m) | 0x8000);
    O(arg0,0x1C0) = (((O(arg0,0x1C0) & 0xFFFFFFFFFFFF8000ULL) | m) | 0x8000);
    O(arg0,0x50) = O(arg0,0x50) & b;
    O(arg0,0x1C0) = O(arg0,0x1C0) & b;
    O(arg0,0x58) = (O(arg0,0x58) & 0xFFFFFFFFFFFFFFF0ULL) | 0xE;
    O(arg0,0x1C8) = (O(arg0,0x1C8) & 0xFFFFFFFFFFFFFFF0ULL) | 0xE;
    t = func_003C8C48(a1, a2, a3, (s64)O(arg0,0x1C8));
    if (((*sp20 & 0xFFFFFFFF0000FFFFULL) == 0x0000000100000001ULL) || (*(s16 *)sp20 == 0)) {
        t2 = (t >> 1) & 0x1FF;
        O(arg0,0xE0) = (O(arg0,0xE0) & 0xFFFFFFFFFFFFFE00ULL) | (u64)t2;
        O(arg0,0x38) = (O(arg0,0x38) & 0xFFFFFFFFFFFFFE00ULL) | (u64)((s16)t2 & 0x1FF);
        O(arg0,0x60) = (O(arg0,0x60) & 0xFFFFFFFFFFFFFE00ULL) | (u64)t2;
    }
}
