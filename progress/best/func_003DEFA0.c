typedef struct S { u64 flags; u8 pad[12]; u8 *unk14; u8 *unk18; u8 *unk1C; u8 *unk20; } S;
extern s32 func_003D7F50(S *, s32);
extern s32 func_003D8418(S *, u8 *, u32);
extern s32 func_003DE6B8(S *, u8 *, u32);
extern void func_003F931C(u8 *, u8 *, u32);

u32 func_003DEFA0(S *s, u8 *src, u32 len) {
    u8 *p14;
    u8 *walk;
    u32 v22 = 0;
    u32 rem = len;
    u32 v16;
    u32 v17;
    s32 i;
    s32 t;

    if (len == 0) {
        return 0;
    }
    p14 = s->unk14;
    walk = src;
    v16 = (u32)(s->unk18 - p14);
    if ((s->flags & 0xA00) == 0xA00) {
        v16 = (u32)(s->unk20 - p14);
        if (v16 >= len) {
            s8 *q = (s8 *)src + len;
            while (src < (u8 *)q) {
                q--;
                if (*q == 0x0A) {
                    v22 = 1;
                    v16 = (u32)(q - (s8 *)src) + 1;
                    break;
                }
            }
        }
    }
    if (v16 != 0) {
        if (len < v16) {
            v16 = len;
        }
        i = (s32)v16 - 1;
        if (v16 >= 0x15) {
            func_003F931C(p14, src, v16);
            walk = src + v16;
            rem = len - v16;
        } else {
            rem = len - v16;
            if (i >= 0) {
                u8 *p = p14;
                do {
                    *p++ = *walk++;
                } while (--i >= 0);
            }
            walk = src + v16;
        }
        s->unk14 += v16;
    }
    if (rem + v22 != 0) {
        if (func_003D7F50(s, -1) == -1) {
            return len - rem;
        }
        t = (s32)(s->unk20 - s->unk1C);
        if ((u32)t >= 0x80) {
            v17 = rem % (u32)t;
        } else {
            v17 = 0;
        }
        v16 = rem - v17;
        if (func_003DE6B8(s, walk, v16) == -1) {
            return len - rem;
        }
        rem = v17;
        if (rem != 0) {
            rem -= (u32)func_003D8418(s, walk + v16, rem);
        }
    }
    return len - rem;
}
