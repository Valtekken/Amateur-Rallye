typedef struct S3D8 { u32 flags; u8 *cur; u8 *end; } S3D8;

extern s32 func_003D8118(S3D8 *);
extern void *func_003F931C(void *, const void *, s32);

s32 func_003D8578(S3D8 *a, u8 *dst, s32 n) {
    s32 rem = n;
    do {
        s64 cnt = a->end - a->cur;
        if (cnt > 0) {
            s64 count;
            if ((u64)rem < (u64)cnt) cnt = (u32)rem;
            if (cnt >= 0x15) {
                count = cnt;
                func_003F931C(dst, a->cur, (s32)cnt);
                dst += count;
                a->cur += count;
            } else if (cnt > 0) {
                u8 *p = a->cur;
                s32 i;
                count = cnt;
                i = (s32)count;
                while (--i >= 0) *dst++ = *p++;
                a->cur = p;
            } else {
                count = 0;
            }
            rem -= (s32)count;
        }
        if (rem == 0) break;
    } while (func_003D8118(a) != -1);
    return n - rem;
}
