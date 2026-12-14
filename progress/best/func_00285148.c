extern f32 func_002A4160(f32 *);
extern f32 sqrtf(f32);

typedef struct { f32 x, y, z; } V3;
typedef struct { f32 x, y, z, w; } V4;

void func_00285148(char *arg0, V3 *arg1, V3 *arg2, V3 *arg3) {
    V3 n;
    V3 d;
    V4 pl;
    f32 len2;
    f32 inv;
    f32 lim;
    f32 r;
    f32 dy;
    f32 dot4;
    f32 yp, ym;

    n.x = arg3->x; n.y = arg3->y; n.z = arg3->z;
    d.x = arg1->x; d.y = arg1->y; d.z = arg1->z;

    len2 = n.x * n.x + n.y * n.y + n.z * n.z;
    if (len2 <= 1.1920929e-7f) {
        n.x = 0.0f; n.y = 0.0f; n.z = 0.0f;
    } else {
        inv = 1.0f / sqrtf(len2);
        n.x = n.x * inv;
        n.y = n.y * inv;
        n.z = n.z * inv;
    }

    lim = 1.0f - *(f32 *)(arg0 + 0x5C);
    if (lim < fabsf(n.x))
        n.x = (n.x > 0.0f) ? lim : -lim;
    if (n.y < *(f32 *)(arg0 + 0x5C))
        n.y = *(f32 *)(arg0 + 0x5C);
    if (lim < fabsf(n.z))
        n.z = (n.z > 0.0f) ? lim : -lim;

    len2 = n.x * n.x + n.y * n.y + n.z * n.z;
    if (len2 <= 1.1920929e-7f) {
        n.x = 0.0f; n.y = 0.0f; n.z = 0.0f;
    } else {
        inv = 1.0f / sqrtf(len2);
        n.x = n.x * inv;
        n.y = n.y * inv;
        n.z = n.z * inv;
    }

    pl.x = n.x; pl.y = n.y; pl.z = n.z;
    pl.w = -(n.x * arg2->x + n.y * arg2->y + n.z * arg2->z);

    r = func_002A4160(&pl.x);
    pl.x = pl.x * r;
    pl.y = pl.y * r;
    pl.z = pl.z * r;
    pl.w = pl.w * r;

    dot4 = d.x * pl.x + d.y * pl.y + d.z * pl.z + pl.w;
    ym = d.y - dot4;
    yp = d.y + dot4;
    dy = (fabsf(yp) < fabsf(ym)) ? yp : ym;

    arg1->x = d.x;
    arg1->z = d.z;
    arg1->y = dy;
}
