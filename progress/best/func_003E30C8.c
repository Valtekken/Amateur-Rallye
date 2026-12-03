typedef struct {
    u8 *d;
    s32 shift;
    s32 n;
    s32 m;
    s32 stride;
    u8 *a;
    u8 *b;
} Job;

void func_003E30C8(register Job *p) {
    register u8 *a = p->a;
    register u8 *b = p->b;
    register u8 *d = p->d;
    register s32 n = p->n;
    register s32 mask = -1;
    u16 prev[16];
    register s32 k;
    for (k = 0; k < 16; k++) {
        s32 j = (k + p->shift) & 31;
        prev[k] = j < 16 ? a[j] : b[j - 16];
    }
    if (!n) goto tail;
    do {
        rows:
        a += p->stride;
        b += p->stride;
        for (k = 0; k < 16; k++) {
            s32 j = (k + p->shift) & 31;
            u16 v = j < 16 ? a[j] : b[j - 16];
            ((u16 *)d)[k] = (prev[k] + v + 1) >> 1;
            prev[k] = v;
        }
        --n;
        d += p->stride * 2;
        if (n > 0) goto rows;
        tail:
        a += 128;
        b += 128;
        n = p->m;
        if (!(mask & n)) break;
        mask = 0;
        goto rows;
    } while (1);
}
