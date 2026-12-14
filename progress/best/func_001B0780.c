typedef struct { f32 x, y, z, w; } V;
extern f32 D_00472CA0;

#define DIST2(a, b) ({ \
    f32 dx_ = (a)->x - (b)->x; \
    f32 dy_ = (a)->y - (b)->y; \
    f32 dz_ = (a)->z - (b)->z; \
    dx_ * dx_ + dy_ * dy_ + dz_ * dz_; })

s32 func_001B0780(void *arg0, void *arg1, s32 arg2) {
    V tv, pv;
    s32 base = *(s32 *)arg1;
    V *t = (V *)((char *)arg0 + 0x74);
    tv.x = t->x;
    tv.y = t->y;
    tv.z = t->z;
    tv.y = 0.0f;
    s32 n = (s32)((*(s32 *)((char *)arg1 + 4) - base) * 0xCCCCCCCD) >> 4;
    s32 lo0 = arg2 - 5;
    s32 lo = lo0 < 0 ? 0 : lo0;
    s32 hi = arg2 + 5;
    if ((u32)n < (u32)hi) hi = n;
    f32 thr = D_00472CA0;
    s32 best = arg2;
    if (lo < hi) {
        char *p = (char *)base + (lo * 0x50 + 0x40);
        s32 i = lo;
        do {
            pv.x = *(f32 *)p;
            pv.y = *(f32 *)(p + 4);
            pv.z = *(f32 *)(p + 8);
            pv.y = 0.0f;
            f32 dist = DIST2(&pv, &tv);
            if (dist < thr) {
                thr = dist;
                best = i;
            }
            i++;
            p += 0x50;
        } while (i < hi);
    }
    return best;
}
