extern f32 sqrtf(f32);

typedef struct {
    u8 pad[0x10];
    f32 f10;
    s32 w14;
    f32 f18;
    s32 w1C;
    u8 pad20[0x10];
    f32 x30;
    f32 y34;
    f32 z38;
} S0;

typedef struct {
    u8 pad[0x40];
    f32 x40;
    f32 y44;
    f32 z48;
} S1;

s32 func_001FD110(S0 *a, S1 *b) {
    f32 dx, dy, dz;
    f32 dist;

    if (a->w14 != 0) goto calc;
    if (a->w1C == 0) return 1;

calc:
    dx = a->x30 - b->x40;
    dy = a->y34 - b->y44;
    dz = a->z38 - b->z48;
    dist = sqrtf(dx * dx + dy * dy + dz * dz);

    if (a->w14 != 0) {
        if (a->f10 <= dist) {
            return 0;
        }
    }
    if (a->w1C != 0) {
        if (dist <= a->f18) {
            return 0;
        }
    }
    return 1;
}
