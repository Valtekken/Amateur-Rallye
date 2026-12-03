typedef struct {
    u8 *d;
    s32 shift;
    s32 n;
    s32 m;
    s32 stride;
    u8 *a;
    u8 *b;
} Job;

void func_003E3030(Job *p) {
    u8 *d = p->d;
    u8 *a = p->a;
    u8 *b = p->b;
    s32 stride = p->stride;
    s32 stride2 = stride << 1;
    s32 outer = -1;
    
    do {
        s32 n = p->n;
        s32 mask = -1;
        do {
            do {
                s32 k;
                for (k = 0; k < 8; k++) {
                    s32 j = (k + p->shift) & 15;
                    ((u16 *)d)[k] = j < 8 ? a[j] : b[j - 8];
                }
                n--;
                a += stride;
                b += stride;
                d += stride2;
            } while (n > 0);
            a += 320;
            b += 320;
            n = p->m;
            if (!(mask & n))
                break;
            mask = 0;
        } while (1);
        a = p->a + 64;
        b = p->b + 64;
        d = p->d + 128;
        if (!outer)
            break;
        outer = 0;
    } while (1);
}
