extern f32 D_00426508[];
extern void *D_002AD530(void *, void *, s32);
extern s32 *D_002AD5A8(s32);

typedef struct {
    f32 a, b, c;
    s32 d;
    s32 e;
} Elem;

void *func_003B8A18(u8 *arg0, s32 arg1) {
    Elem *old;
    s32 count;
    s32 *hdr;
    Elem *data;
    s32 n;
    Elem *p;
    Elem *cur;
    f32 z0, z1, z2;

    old = *(Elem **)(arg0 + 0x4C);
    if (old != NULL) {
        count = *(s32 *)((u8 *)old - 0x10);
        p = old;
        cur = old + count;  /* end */
        if (p != cur) {
            cur = cur - 1;  /* end - one elem */
            do {
            } while (p != cur--);  /* hmm */
        }
        D_002AD530((u8 *)old - 0x10, old, count * (s32)sizeof(Elem));
    }
    hdr = D_002AD5A8(arg1 * (s32)sizeof(Elem) + 0x10);
    data = (Elem *)(hdr + 4);  /* hdr+0x10? */
    n = arg1 - 1;
    *hdr = arg1;
    p = data;
    if (arg1 != 0) {
        z0 = D_00426508[0];
        z1 = D_00426508[1];
        z2 = D_00426508[2];
        do {
            p->a = z0;
            n -= 1;
            p->b = z1;
            p->c = z2;
            p->d = 0;
            p->e = -1;
            p += 1;
        } while (n != -1);
    }
    *(Elem **)(arg0 + 0x4C) = data;
    return data;
}
