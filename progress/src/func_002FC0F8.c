typedef struct { u32 lo; u32 hi; } __attribute__((aligned(4))) U64;
typedef struct { U64 a; U64 b; } __attribute__((aligned(4))) S16;

void func_002FC0F8(void *dst, void *dst_end, const void *src) {
    S16 *d = (S16 *)dst;
    S16 *d_end = (S16 *)dst_end;
    const S16 *s = (const S16 *)src;
    while (d != d_end) {
        *d = *s;
        d++;
    }
}
