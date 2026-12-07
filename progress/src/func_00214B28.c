typedef struct { s32 a; s32 b; s32 c; s32 d; } E16;

extern void func_002149A0(E16 *, E16 *);
extern void func_00214AB8(E16 *, E16 *, void *);

void func_00214B28(E16 *p, E16 *end) {
    if (((s32)end - (s32)p) >> 4 >= 0x11) {
        E16 *q = p + 16;
        func_002149A0(p, q);
        func_00214AB8(q, end, 0);
    } else {
        func_002149A0(p, end);
    }
}
