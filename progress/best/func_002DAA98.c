typedef struct { s32 tag; f32 f0, f1, f2, f3, f4, f5, f6; } E_sort2;

static inline void copy_elem(E_sort2 *dst, E_sort2 *srcp) {
    f32 *t3;
    f32 *t4;
    f32 *t5;
    f32 *t6;

    t3 = &srcp->f0;
    t4 = &dst->f0;
    t6 = &srcp->f3;
    dst->tag = srcp->tag;
    t5 = &dst->f3;
    dst->f0 = srcp->f0;
    t4[1] = t3[1];
    t4[2] = t3[2];
    dst->f3 = srcp->f3;
    t5[1] = t6[1];
    t5[2] = t6[2];
    dst->f6 = srcp->f6;
}

void func_002DAA98(E_sort2 *arg0, E_sort2 *arg1) {
    s32 cont;
    E_sort2 *cur;
    E_sort2 *prev;
    E_sort2 *src;

    cur = arg0;
    src = arg1;
    prev = cur - 1;
    goto loop_head;
body:
    copy_elem(cur, prev);
    cur = prev;
    prev = cur - 1;
loop_head:
    cont = 1;
    if (!(src->f6 < prev->f6)) {
        cont = 0;
    }
    if (cont != 0)
        goto body;
    copy_elem(cur, src);
}
