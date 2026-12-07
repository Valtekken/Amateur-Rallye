typedef struct { u32 t; s32 s; s32 e; u32 m; } S;

s32 func_002ACFA0(S *x, S *y) {
    u32 xt = x->t;
    u32 yt;
    if (xt < 2) return 1;
    yt = y->t;
    if (yt < 2) return 1;

    if (xt == 4) {
        if (yt == 4) {
            return y->s - x->s;
        }
        return (x->s == 0) ? 1 : -1;
    }
    if (yt == 4) {
        return (y->s == 0) ? -1 : 1;
    }
    if (xt == 2) {
        if (yt == 2) return 0;
        return (y->s != 0) ? 1 : -1;
    }
    if (yt == 2) {
        return (x->s == 0) ? 1 : -1;
    }

    if (x->s != y->s) {
        return (x->s == 0) ? 1 : -1;
    }
    if (y->e < x->e) {
        return (x->s == 0) ? 1 : -1;
    }
    if (x->e < y->e) {
        return (x->s == 0) ? -1 : 1;
    }
    if (y->m < x->m) {
        return (x->s == 0) ? 1 : -1;
    }
    if (x->m < y->m) {
        return (x->s == 0) ? -1 : 1;
    }
    return 0;
}
