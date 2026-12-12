typedef struct { void **begin, **end, **limit; } Vec;
typedef struct N { struct N *next, *prev; void *value; } N;

extern int func_0024C758(void *), func_0024C788(void *);
extern N *func_002B1FC0(int), *func_003D2910(int);
extern void func_001CAD18(void *, void **, void **);

void func_00251F10(int a, int b, char *src, char *yes, char *no, N **list) {
    volatile char pad[32];
    Vec *v = (Vec *)(src + 12);
    Vec *dst;
    void **end;
    void *p, *t1, *t2;
    void **tp;
    int i, n;

    n = ((char *)v->end - (char *)v->begin) >> 2;
    if (n <= 0) return;

    i = 0;
    do {
        p = v->begin[i];
        if (func_0024C758(p)) {
            N *volatile at = *list;
            N *node = func_002B1FC0(12);
            if (!node) node = func_003D2910(12);
            if (&node->value) node->value = p;
            node->next = at;
            node->prev = at->prev;
            at->prev->next = node;
            at->prev = node;
            *(N **)&pad[0] = node;
        } else {
            int r = func_0024C788(p);
            if (r == -1) {
                t1 = p;
                dst = (Vec *)(yes + 12);
                end = dst->end;
                if (end == dst->limit) {
                    func_001CAD18(dst, end, &t1);
                    i++;
                    continue;
                }
                goto insert;
            } else if (r == 1) {
                t2 = p;
                tp = &t2;
                dst = (Vec *)(no + 12);
                end = dst->end;
                if (end != dst->limit) {
insert:
                    if (end) *end = p;
                    dst->end++;
                } else {
                    func_001CAD18(dst, end, tp);
                }
            }
        }
        i++;
    } while (i < n);
}
