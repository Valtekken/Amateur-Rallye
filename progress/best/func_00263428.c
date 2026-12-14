typedef struct {
    s32 id;
    f32 f[7];
} Elem634;

typedef struct {
    Elem634 elem;
    s32 id;
} State634;

typedef struct { Elem634 *begin; Elem634 *end; } Cont634;

static inline void copy634(Elem634 *d, Elem634 *s) {
    char *x = (char *)s + 4;
    f32 *yp = &d->f[0];
    d->id = *(s32 *)(x - 4);
    d->f[0] = *(f32 *)x;
    *(f32 *)((char *)yp + 4) = *(f32 *)(x + 4);
    *(f32 *)((char *)yp + 8) = *(f32 *)(x + 8);
    d->f[3] = *(f32 *)(x + 12);
    d->f[4] = *(f32 *)(x + 16);
    d->f[5] = *(f32 *)(x + 20);
    d->f[6] = *(f32 *)(x + 24);
}

s32 func_00263428(Cont634 *arg0, s32 *arg1) {
    Elem634 *cur;
    s32 idx;
    State634 st;
    s32 target;

    cur = arg0->begin;
    idx = 0;
    target = *arg1;
    while (cur != arg0->end) {
        copy634(&st.elem, cur);
        st.id = st.elem.id;
        if (st.id == target) {
            return idx;
        }
        idx++;
        cur++;
    }
    return -1;
}
