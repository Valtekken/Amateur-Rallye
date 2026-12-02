typedef struct { f32 x, y, z; } V3;

extern void func_0020DA20(f32 *, f32 *, f32 *, f32 *, f32 *);

s32 func_0020DB28(V3 *out, s32 n, V3 *in, s32 m, V3 *clip) {
    V3 buf0[32];
    V3 buf1[32];
    f32 a[4], b[4], c[4], d[4];
    V3 *cp = clip;
    V3 *src = in;
    V3 *dst;
    V3 *other;
    V3 *o;
    V3 *q;
    V3 *p;
    s32 i, j, k;
    s32 count;
    s32 in1, in2;
    f32 f3, f6;

    for (i = 31; i != -1; i--) { }
    for (i = 31; i != -1; i--) { }

    count = 0;
    if (n < 3) goto done;
    if (m < 3) goto done;

    k = m - 1;
    d[0] = clip[k].x;
    d[1] = clip[k].y;
    d[2] = clip[k].z;

    dst = buf0;
    other = buf1;

    do {
        c[0] = d[0];
        c[1] = d[1];
        c[2] = d[2];
        p = cp;
        cp++;
        d[0] = p->x;
        d[1] = p->y;
        d[2] = p->z;
        j = n - 1;
        q = src;
        o = dst;
        b[0] = src[j].x;
        b[1] = src[j].y;
        b[2] = src[j].z;
        do {
            a[0] = b[0];
            a[1] = b[1];
            a[2] = b[2];
            p = q;
            q++;
            b[0] = p->x;
            b[1] = p->y;
            b[2] = p->z;
            f3 = d[0] - c[0];
            f6 = d[2] - c[2];
            in1 = f3 * (c[2] - a[2]) < f6 * (c[0] - a[0]);
            in2 = f3 * (c[2] - b[2]) < f6 * (c[0] - b[0]);
            if (in1) {
                if (in2) {
                    p = o;
                    o++;
                    p->x = b[0];
                    p->y = b[1];
                    p->z = b[2];
                    count += 1;
                } else {
                    func_0020DA20(a, b, c, d, (f32 *)o);
                    o++;
                    count += 1;
                }
            } else if (in2) {
                func_0020DA20(a, b, c, d, (f32 *)o);
                o++;
                count += 2;
                p = o;
                o++;
                p->x = b[0];
                p->y = b[1];
                p->z = b[2];
            }
        } while (--j != -1);
        src = dst;
        if (k == 1) {
            dst = out;
        } else {
            V3 *t = dst;
            dst = other;
            other = t;
        }
        n = count;
        if (n < 3) goto done;
        count = 0;
    } while (--k != -1);
done:
    if (n > 2)
        return n;
    return 0;
}
