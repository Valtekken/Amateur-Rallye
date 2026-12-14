typedef struct { u64 v; } __attribute__((packed)) U64P;
typedef struct { s32 a, b; f32 c, d, e; s32 f0, f1, g0, g1; } R;
static inline void fc(f32 *d, const f32 *s) {
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
}
static inline void cp(R *d, const R *s) {
    u64 v0, v1;
    d->a = s->a; d->b = s->b; fc(&d->c, &s->c);
    v0 = ((U64P *)&s->f0)->v;
    v1 = ((U64P *)&s->g0)->v;
    ((U64P *)&d->f0)->v = v0;
    ((U64P *)&d->g0)->v = v1;
}
R *func_001558D8(R *first, R *last, R *dest) {
    R *cur = dest;
    while (first != last) {
        if (cur) cp(cur, first);
        first++;
        cur++;
    }
    return cur;
}
