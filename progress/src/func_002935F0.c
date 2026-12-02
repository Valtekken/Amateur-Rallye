extern s32 func_00292A48(void *, void *);

typedef struct X { s32 pad[9]; s32 x24; } X;
typedef struct { X **begin; X **end; } Vec;

void func_002935F0(void *arg0, Vec *arg1) {
    u32 work[4];
    X **cur;
    if (arg1 == 0) return;
    if (arg1->end - arg1->begin == 0) return;
    cur = arg1->begin;
    if (cur == arg1->end) return;
    do {
        s32 r = func_00292A48(work, *cur);
        (*cur)->x24 = r;
        cur++;
    } while (cur != arg1->end);
}
