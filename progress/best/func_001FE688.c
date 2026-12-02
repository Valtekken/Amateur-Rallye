extern s32 func_001FE3A8(void *);

typedef struct { f32 x, y, z; } V3;
typedef struct { s32 *unk0; } S1;

void *func_001FE688(V3 *out, S1 *a1, s32 a2, s32 a3) {
    V3 tmp;
    tmp.x = 0.0f;
    tmp.y = 0.0f;
    tmp.z = 0.0f;
    if (a3 < func_001FE3A8(a1)) {
        s32 idx;
        idx = (s32)((f32 (*)(f32, f32, f32))func_0015ACE0)((f32)a2, 0.0f, 3.0f);
        {
            u8 *base = (u8 *)a1->unk0;
            u8 *p = base + (a3 * 4 + idx) * 0x50 + 0x40;
            tmp.x = *(f32 *)(p + 0);
            tmp.y = *(f32 *)(p + 4);
            tmp.z = *(f32 *)(p + 8);
        }
    }
    out->x = tmp.x;
    out->y = tmp.y;
    out->z = tmp.z;
    return out;
}
