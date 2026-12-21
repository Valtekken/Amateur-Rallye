typedef struct {
    /* 0x00 */ s32 *begin;
    /* 0x04 */ u8 pad_04[8];
    /* 0x0C */ s32 count;
} Vec;

typedef struct {
    /* 0x00 */ u8 pad_00[0x10];
    /* 0x10 */ Vec *vec;
    /* 0x14 */ u8 pad_14[0x1C];
    /* 0x30 */ s32 unk_30;
} Obj;

void func_0031EF10(void *arg0, s32 *arg1) {
    Vec *vec = ((Obj *)arg0)->vec;
    s32 base = *arg1;
    s32 count = vec->count;
    if (count > 0) {
        s32 *begin = vec->begin;
        f32 *dst = (f32 *)((u8 *)begin + 0x30);
        s32 i = 0;
        do {
            u32 *s = (u32 *)((u8 *)base + (i + ((Obj *)arg0)->unk_30) * 0x30);
            f32 *s20 = (f32 *)((u8 *)s + 0x20);
            dst[0] = s20[0];
            dst[1] = s20[1];
            dst[3] = 1.0f;
            dst[2] = s20[2];
            dst = (f32 *)((u8 *)dst + 0x40);
            i++;
        } while (i < count);
    }
}
