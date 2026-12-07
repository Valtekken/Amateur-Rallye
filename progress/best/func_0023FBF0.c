extern f32 D_004264A0;

typedef struct { f32 x; f32 y; f32 z; } Vec3;
typedef struct { void **begin; void **end; } VecP;

s32 func_0023FBF0(Vec3 *arg0, VecP *arg1) {
    void **p = arg1->begin;
    s32 count = ((s32)arg1->end - (s32)p) >> 2;
    s32 i = 0;

    if (count > 0) {
        f32 x = arg0->x;
        f32 eps = D_004264A0;
        f32 y = arg0->y;
        f32 z = arg0->z;
        do {
            f32 *e = (f32 *)((u8 *)p[i] + 8);
            f32 d = e[0] * x + e[1] * y + e[2] * z + e[3];
            s32 side = 0;
            if (eps <= d) {
                side = 1;
            } else if (d <= -eps) {
                side = -1;
            }
            if (side == 1) {
                return 0;
            }
            i++;
        } while (i < count);
    }
    return 1;
}
