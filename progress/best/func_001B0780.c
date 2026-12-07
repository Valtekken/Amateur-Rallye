typedef struct { f32 x, y, z, w; } V;
extern f32 D_00472CA0;

s32 func_001B0780(void *arg0, void *arg1, s32 arg2) {
    volatile V tv, pv;
    f32 ty = *(f32 *)((char *)arg0 + 0x74);
    s32 base = *(s32 *)((char *)arg1 + 0);
    void *t = (char *)arg0 + 0x74;
    tv.x = ty;
    f32 thr = D_00472CA0;
    tv.y = *(f32 *)((char *)t + 4);
    f32 tx = *(f32 *)((char *)t + 8);
    tv.y = 0.0f;
    s32 n = (s32)((*(s32 *)((char *)arg1 + 4) - base) * 0xCCCCCCCD) >> 4;
    tv.z = tx;
    f32 mid = tv.y;
    s32 lo = arg2 - 5; if (lo < 0) lo = 0;
    s32 hi = arg2 + 5; if ((u32)n < (u32)hi) hi = n;
    s32 best = arg2;
    if (lo < hi) {
        void *p = (char *)base + lo * 0x50 + 0x40;
        s32 i = lo;
        do {
            f32 px = *(f32 *)p;
            pv.x = px;
            f32 dx = px - ty;
            pv.y = *(f32 *)((char *)p + 4);
            f32 pz = *(f32 *)((char *)p + 8);
            pv.y = 0.0f;
            f32 dz = pz - tx;
            f32 dist = dx * dx + mid + dz * dz;
            pv.z = pz;
            if (dist < thr) {
                thr = dist;
                best = i;
            }
            i++;
            p = (char *)p + 0x50;
        } while (i < hi);
    }
    return best;
}
