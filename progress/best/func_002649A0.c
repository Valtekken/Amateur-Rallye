extern void func_00264CD8(f32 *, void *, s32, s32, s32, s32, s32);
extern f32 func_003F3E80(f32);

void func_002649A0(void *arg0, s32 *arg1) {
    struct { f32 sp0; f32 sp4; f32 sp8; f32 sp10; f32 sp14; f32 sp18; } L;
    s32 i;
    s32 j;
    f32 f20;
    f32 f21;
    f32 f22;
    void *u10;
    void *u14;
    s32 cnt;
    s32 inner;
    s32 tmp;
    s32 t10;
    void *blk;
    s32 off;

    f21 = 0.0f;
    tmp = 0x34000000;
    f22 = *(f32 *)&tmp;

    u10 = *(void **)((u8 *)arg0 + 0x10);
    u14 = *(void **)((u8 *)arg0 + 0x14);
    cnt = ((s32)u14 - (s32)u10) >> 4;

    i = 0;
    if (cnt != 0) {
        do {
            L.sp0 = 0.0f;
            L.sp4 = 0.0f;
            L.sp8 = 0.0f;
            f20 = f21;
            j = 0;
            blk = (u8 *)u10 + i * 16;
            inner = (((s32 *)blk)[2] - ((s32 *)blk)[1]) >> 2;
            if (inner != 0) {
                do {
                    t10 = *arg1;
                    off = ((s32 *)blk)[1];
                    func_00264CD8(&L.sp10, arg0, t10 + (i << 5), t10 + (off << 0), i, 0, t10);
                    j++;
                } while (j < (u32)inner);
            }
            i++;
        } while (i < (u32)cnt);
    }
}
