typedef struct {
    char pad[0x10];
    float x10;
    float x14;
    float x18;
    float x1C;
    float x20;
    char pad2[4];
    s32 x28;
    s32 x2C;
    s32 x30;
    s32 x34;
    s32 x38;
    char pad3[4];
    s32 x40;
} Obj;

typedef struct { char pad[0x6C]; unsigned char b6C; } Obj2;

void func_001A7828(Obj *a0, Obj2 *a1) {
    s32 v;
    s32 v2;
    float f1, f0;

    a1->b6C = 0;
    a0->x20 = 0.0f;
    a0->x28 = 0;
    a0->x30 = 0;
    a0->x2C = 0;

    v = a0->x34;
    switch (v) {
    case 0:
        a0->x30 = (s32)(__builtin_fabsf((a0->x10 - 320.0f) * 0.5f) * 0.25f) + (s32)(__builtin_fabsf((a0->x14 - 240.0f) * 0.5f) * 0.25f);
        break;
    case 1:
        a0->x30 = (s32)(__builtin_fabsf((a0->x10 - 640.0f) * 0.25f) / 30.0f) + (s32)(__builtin_fabsf((a0->x14 - 480.0f) * 0.25f) / 30.0f);
        break;
    case 2:
        f0 = a0->x10 * 0.25f;
        f1 = a0->x14 * 0.25f;
        f0 = __builtin_fabsf(f0) * 0.5f;
        f1 = __builtin_fabsf(f1) * 0.5f;
        a0->x30 = (s32)f0 + (s32)f1;
        break;
    case 3:
        a0->x30 = 0;
        break;
    }

    v2 = a0->x38;
    switch (v2) {
    case 0:
        a0->x2C = a0->x2C + (s32)(__builtin_fabsf((a0->x10 - 320.0f) * 0.5f) * 0.125f) + (s32)(__builtin_fabsf((a0->x14 - 240.0f) * 0.5f) * 0.125f);
        break;
    case 1:
        a0->x2C = a0->x2C + (s32)(__builtin_fabsf((a0->x10 - 640.0f) * 0.25f) / 20.0f) + (s32)(__builtin_fabsf((a0->x14 - 480.0f) * 0.25f) / 20.0f);
        break;
    case 2:
        f0 = a0->x10 * 0.25f;
        f1 = a0->x14 * 0.25f;
        f0 = __builtin_fabsf(f0) * 0.0625f;
        f1 = __builtin_fabsf(f1) * 0.0625f;
        a0->x2C = a0->x2C + (s32)f0 + (s32)f1;
        break;
    case 3:
        a0->x2C = 0;
        a0->x20 = 1.0f;
        break;
    }

    a0->x18 = 32.0f;
    a0->x30 = a0->x30 + a0->x40;
    a0->x1C = 32.0f;
}
