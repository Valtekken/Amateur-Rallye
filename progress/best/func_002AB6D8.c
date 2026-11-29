extern s32 D_002AD5A8(s32);
extern void func_00277510(void *, void *, void *);

typedef struct Vec {
    void *begin;
    void *cur;
    void *end;
} Vec;

void func_002AB6D8(void *arg0, s32 arg1) {
    s32 i;
    s32 stride;
    s32 base;
    Vec *vec;
    s32 *cur;
    s32 val;

    stride = *(s32 *)((char *)arg0 + 4);
    base = D_002AD5A8(arg1 * stride);
    *(s32 *)((char *)arg0 + 0xC) = base;
    if (arg1 <= 0) return;

    vec = (Vec *)((char *)arg0 + 0x10);
    for (i = 0; i < arg1; i++) {
        val = base + i * stride;
        cur = (s32 *)vec->cur;
        if (cur != (s32 *)vec->end) {
            if (cur) *cur = val;
            vec->cur = (char *)vec->cur + 4;
        } else {
            func_00277510(vec, cur, &val);
        }
    }
}
