typedef struct S { u64 unk00; u8 pad08[0xC]; u8 *p14; s32 unk18, unk1C, unk20; } S;
extern s32 func_003D7F50(S *, s32, u32);
extern s32 func_003D8418(S *, u8 *, u32);
extern s32 func_003DE6B8(S *, u8 *, u32);
extern void func_003F931C(u8 *, u8 *, u32);
u32 func_003DEFA0(S *arg0, u8 *arg1, u32 arg2) {
    u8 *p, *src, *dst, *q;
    u32 v16, v17, v18, v22, rem, i;
    s32 t;
    v22 = 0; src = arg1; v18 = arg2;
    if (arg2 == 0) return 0;
    p = arg0->p14; dst = p;
    v16 = (u32)(arg0->unk18 - (s32)p);
    if ((arg0->unk00 & 0xA00) == 0xA00) {
        v16 = (u32)(arg0->unk20 - (s32)p);
        if (v16 < arg2) {
            q = src + arg2;
            if (src < q) {
                do {
                    q--;
                    if (*q == 0xA) { v22 = 1; v16 = (u32)(q - src) + 1; break; }
                } while (src < q);
            }
        }
    }
    if (v16 != 0) {
        if (arg2 < v16) v16 = arg2;
        if (v16 >= 0x15) {
            func_003F931C(dst, src, v16);
            src += v16;
            rem = arg2 - v16;
        } else {
            i = v16 - 1;
            rem = arg2 - v16;
            if ((s32)i >= 0) {
                do { *dst = *src; i--; dst++; src++; } while ((s32)i >= 0);
            }
        }
        v18 = rem;
        arg0->p14 = p + v16;
    }
    if (v18 + v22 != 0) {
        if (func_003D7F50(arg0, -1, rem) == -1) return arg2 - v18;
        v17 = 0;
        t = arg0->unk20 - arg0->unk1C;
        if ((u32)t >= 0x80) v17 = v18 % (u32)t;
        v16 = v18 - v17;
        if (func_003DE6B8(arg0, src, v16) == -1) return arg2 - v18;
        v18 = v17;
        if (v18 != 0) v18 -= func_003D8418(arg0, src + v16, v18);
    }
    return arg2 - v18;
}
