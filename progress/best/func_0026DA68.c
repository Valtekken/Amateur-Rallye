extern int func_0026D990(void **, void *, void *);
extern int func_003F93CC(void *, void *, s32);

typedef struct {
    char pad0[0x48];
    s8 key;      /* 0x48 */
    char pad1[0x7];
    void *inner; /* 0x50 */
} Elem;

void func_0026DA68(Elem **arg0, Elem **arg1, void *arg2)
{
    Elem **p;
    Elem *cur;
    f32 *P;
    f32 *in_first;
    f32 *in_cur;
    s8 key_first;
    s8 key_cur;
    f32 dx1, dy1, dz1, dx2, dy2, dz2;
    f32 dist_first, dist_cur;
    Elem *first;

    if (arg0 == arg1)
        return;

    P = (f32 *)((char *)arg2 + 0xC0);

    for (p = arg0 + 1; p != arg1; p++) {
        first = *arg0;
        cur = *p;

        key_first = *(s8 *)((char *)first + 0x48);
        key_cur   = *(s8 *)((char *)cur + 0x48);

        in_first = (f32 *)((char *)*(void **)((char *)first + 0x50) + 0x50);
        in_cur   = (f32 *)((char *)*(void **)((char *)cur + 0x50) + 0x50);

        dx1 = P[0] - in_first[0];
        dy1 = P[1] - in_first[1];
        dz1 = P[2] - in_first[2];
        dx2 = P[0] - in_cur[0];
        dy2 = P[1] - in_cur[1];
        dz2 = P[2] - in_cur[2];

        dist_first = dx1 * dx1 + dy1 * dy1 + dz1 * dz1;
        dist_cur   = dx2 * dx2 + dy2 * dy2 + dz2 * dz2;

        if (key_first < key_cur ||
            (key_cur == key_first && dist_cur < dist_first)) {
            func_003F93CC(arg0 + 1, arg0, (s32)((char *)p - (char *)arg0));
            *arg0 = cur;
        } else {
            func_0026D990((void **)p, cur, arg2);
        }
    }
}
