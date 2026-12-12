typedef struct { void **begin; void **end; void **cap; } Vec;
typedef struct { Vec a; Vec b; Vec c; } S;

void func_0024F0C8(void *, void *, void *);
void func_0024F110(void *, void *, void *);
void func_0024F158(void *, void *, void *);

void func_0024EF90(void *a0, void *a1, S *a2) {
    int n;
    int i;
    Vec *v;

    n = a2->a.end - a2->a.begin;
    if (n > 0) {
        i = 0;
        do {
            func_0024F0C8(a0, a1, a2->a.begin[i]);
            i++;
        } while (i < n);
    }

    v = &a2->b;
    n = v->end - v->begin;
    if (n > 0) {
        i = 0;
        do {
            func_0024F110(a0, a1, v->begin[i]);
            i++;
        } while (i < n);
    }

    v = &a2->c;
    n = v->end - v->begin;
    if (n > 0) {
        i = 0;
        do {
            func_0024F158(a0, a1, v->begin[i]);
            i++;
        } while (i < n);
    }
}
