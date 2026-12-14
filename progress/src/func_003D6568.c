typedef struct Buf {
    void *data;
    int n;
    char pad[18];
    unsigned char flags;
} Buf;

typedef struct R {
    Buf *b;
    int n;
} R;

extern void func_003D4D70(void *);
extern int func_003D9E30(void *, char *, int, int, int, int *);

R *func_003D6568(R *r, char *dst, int n, signed char delim) {
    int local;
    Buf *b;
    int ok;

    r->n = 0;
    if (n <= 0) {
        r->b->flags |= 2;
        return r;
    }

    b = r->b;
    if (b->flags) {
        b->flags |= 2;
        ok = 0;
    } else {
        if (b->n && ((int *)b->data)[2] == ((int *)b->data)[1]) {
            func_003D4D70((void *)b->n);
        }
        ok = 1;
    }

    if (ok) {
        r->n = func_003D9E30(r->b->data, dst, n - 1, (int)delim, -1, &local);
        if (r->n == 0) {
            if (local == -1) {
                r->b->flags |= 3;
            }
        }
    }

    dst[r->n] = 0;
    return r;
}
