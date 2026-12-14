extern void func_0025E788(void *, void *, f32);
typedef struct S {
    f32 *f0;
    u8 pad[0x94];
    void **begin;
    void **end;
} S;

void func_0025E708(S *arg0) {
    s32 n = (s32)((u32)arg0->end - (u32)arg0->begin) >> 2;
    s32 i;
    for (i = 0; i < n; i++) {
        void **base = arg0->begin;
        f32 v = *(f32 *)((u8 *)arg0->f0 + (i << 2));
        func_0025E788(arg0, base[i], v);
    }
}
