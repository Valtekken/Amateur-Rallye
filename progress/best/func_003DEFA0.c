typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned long long u64;
typedef signed long long s64;

typedef struct S {
    u64  flags;
    u8   pad[12];
    u8  *unk14;
    u8  *unk18;
    u8  *unk1C;
    u8  *unk20;
} S;

extern s32 func_003D7F50(S *, s32);
extern s32 func_003D8418(S *, u8 *, u32);
extern s32 func_003DE6B8(S *, u8 *, u32);
extern void func_003F931C(u8 *, u8 *, u32);

u32 func_003DEFA0(S *s, s8 *src, u32 len) {
    u8 *p14;
    u32 v22, v16, rem, v17;
    s32 t;
    s8 *walk;

    if (len == 0) {
        return 0;
    }
    v22 = 0;
    rem = len;
    p14 = s->unk14;
    walk = src;

    v16 = (u32)(s->unk18 - p14);
    if ((s->flags & 0xA00ULL) == 0xA00ULL) {
        v16 = (u32)(s->unk20 - p14);
        if (v16 < len) {
            s8 *q = src + len;
            while (src < q) {
                q--;
                if (*q == 0x0A) {
                    v22 = 1;
                    v16 = (u32)(q - src) + 1u;
                    break;
                }
            }
        }
    }

    if (v16 != 0) {
        if (len < v16) {
            v16 = len;
        }
        rem = len - v16;
        if (v16 >= 0x15u) {
            func_003F931C(p14, (u8 *)src, v16);
            walk = src + v16;
        } else {
            s32 i = (s32)v16 - 1;
            if (i >= 0) {
                do {
                    *p14++ = (u8)*walk++;
                } while (--i >= 0);
            }
            walk = src + v16;
        }
        s->unk14 = p14;
    }

    if (rem + v22 != 0) {
        if (func_003D7F50(s, -1) == -1) {
            return len - rem;
        }
        t = (s32)(s->unk20 - s->unk1C);
        if ((u32)t >= 0x80u) {
            v17 = rem % (u32)t;
        } else {
            v17 = 0;
        }
        v16 = rem - v17;
        if (func_003DE6B8(s, (u8 *)walk, v16) == -1) {
            return len - rem;
        }
        rem = v17;
        if (rem != 0) {
            rem -= (u32)func_003D8418(s, (u8 *)(walk + v16), rem);
        }
    }
    return len - rem;
}
