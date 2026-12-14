struct UnkB {
    f32 *f00;
    s32 pad4;
    s32 pad8;
    s32 count;
};

struct UnkA {
    u8 pad0[0x10];
    struct UnkB *f10;
    u8 pad14[0x1c];
    s32 f30;
};

struct SrcRec {
    f32 f0, f1, f2;
    u8 pad0c[4];
    f32 f3, f4, f5, f6;
    f32 f7, f8, f9;
    s8 b0, b1, b2, b3;
};

void func_0031ED50(struct UnkA *arg0, void **arg1) {
    u8 *srcbase = (u8 *)*arg1;
    struct UnkB *b = arg0->f10;
    f32 *dst = b->f00;
    s32 count = b->count;
    if (count > 0) {
        s32 i = 0;
        f32 *d = dst;
        do {
            struct SrcRec *src = (struct SrcRec *)(srcbase + (arg0->f30 + i) * 0x30);
            f32 v0, v1, v2, v3;
            d[0] = src->f0;
            d[1] = src->f1;
            d[2] = src->f2;
            if (src->b0 < 0) {
                f32 t = (f32)(((u32)(u8)src->b0 >> 1) | ((u32)(u8)src->b0 & 1));
                v0 = (t + t) * 0.5f;
            } else {
                v0 = (f32)src->b0 * 0.5f;
            }
            d[4] = v0;
            if (src->b1 < 0) {
                f32 t = (f32)(((u32)(u8)src->b1 >> 1) | ((u32)(u8)src->b1 & 1));
                v1 = (t + t) * 0.5f;
            } else {
                v1 = (f32)src->b1 * 0.5f;
            }
            d[5] = v1;
            if (src->b2 < 0) {
                f32 t = (f32)(((u32)(u8)src->b2 >> 1) | ((u32)(u8)src->b2 & 1));
                v2 = (t + t) * 0.5f;
            } else {
                v2 = (f32)src->b2 * 0.5f;
            }
            d[6] = v2;
            if (src->b3 < 0) {
                f32 t = (f32)(((u32)(u8)src->b3 >> 1) | ((u32)(u8)src->b3 & 1));
                v3 = (t + t) * 0.5f;
            } else {
                v3 = (f32)src->b3 * 0.5f;
            }
            d[7] = v3;
            d[8] = src->f3;
            d[9] = src->f4;
            d[10] = src->f5;
            d[11] = src->f6;
            d[12] = src->f7;
            d[13] = src->f8;
            d[14] = 1.0f;
            d[15] = src->f9;
            i++;
            d += 16;
        } while (i < count);
    }
}
