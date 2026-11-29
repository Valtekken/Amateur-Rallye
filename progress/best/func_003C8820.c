extern s64 *func_003C7880(s32, s32, s32);
extern void func_003C7890(void *, s16, s16, s16, s32, s32);
extern s32 func_003C8C48(s16, s16, s16, s64);
extern void func_003C8D10(void *, s16, s16, s16, s16, s16);
extern void func_003C8EF8(void *, s16, s32, s32, s16, s16, s32, s32, s32, s32, s32);
extern void func_003C90E8(void *, s16, s16, s16, s16, s16);
#define O(p,o) (*(u64 *)((u8 *)(p)+(o)))
void func_003C8820(void *arg0, s16 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6) {
    s64 *sp20 = func_003C7880(a1, a4, a6);
    u64 v, m, b;
    s32 t, t2;
    func_003C7890(arg0, a1, a2, a3, 0, 0);
    func_003C7890((u8 *)arg0 + 0x28, a1, a2, a3, 0, 0);
    func_003C8D10((u8 *)arg0 + 0x60, a1, a2, a3, a4, a5);
    func_003C90E8((u8 *)arg0 + 0xE0, a1, a2, a3, a4, a5);
    func_003C8D10((u8 *)arg0 + 0x1D0, a1, a2, a3, a4, a5);
    func_003C90E8((u8 *)arg0 + 0x250, a1, a2, a3, a4, a5);
    if (a6 != 0) {
        t = 0x800 - ((s32)(a3 << 16) >> 17);
        t2 = 0x800 - ((s32)(a2 << 16) >> 17);
        func_003C8EF8((u8 *)arg0 + 0x160, a4, t2, t, a2, a3, 0, 0, 0, 0, 0);
        func_003C8EF8((u8 *)arg0 + 0x2D0, a4, t2, t, a2, a3, 0, 0, 0, 0, 0);
    }
    O(arg0,0x50) = 0; O(arg0,0x1C0) = 0;
    m = a6 ? 0x16 : 0x10;
    b = ((0xFFFFFFFFFFFFFFFFULL >> 4) | (1ULL << 60));
    O(arg0,0x50) = ((((O(arg0,0x50) & ~0x7FFFull) | m) | 0x8000ull) & b);
    O(arg0,0x1C0) = ((((O(arg0,0x1C0) & ~0x7FFFull) | m) | 0x8000ull) & b);
    O(arg0,0x58) = (O(arg0,0x58) & ~0xFull) | 0xEull;
    O(arg0,0x1C8) = (O(arg0,0x1C8) & ~0xFull) | 0xEull;
    t = func_003C8C48(a1, a2, a3, (s64)O(arg0,0x1C8));
    if (((*sp20 & 0xFFFFFFFF0000FFFFull) == 0x0000000100000001ull) || ((s16)*sp20 == 0)) {
        t2 = ((u32)t >> 1) & 0x1FF;
        O(arg0,0xE0) = (O(arg0,0xE0) & ~0x1FFull) | (u64)t2;
        O(arg0,0x38) = (O(arg0,0x38) & ~0x1FFull) | (u64)((s16)t2 & 0x1FF);
        O(arg0,0x60) = (O(arg0,0x60) & ~0x1FFull) | (u64)t2;
    }
}
