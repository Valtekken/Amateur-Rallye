extern s32 func_002D1460(void *);
extern s32 func_001D4010(void *);
extern s32 func_002CE238(s32, s32, f32);
extern s32 func_002CDD18(s32);
extern void func_002CE408(s32, f32, f32);
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    f32 unk14;
    s32 unk18;
    s32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
} ObjA;

typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
} ObjB;

typedef struct { f32 x, y, z; } Vec3f;

void func_002D1AF0(ObjA *arg0, ObjB *arg1, Vec3f *arg2, s32 arg3, f32 arg4)
{
    f32 var_f20;
    s32 i;
    Vec3f *p;
    Vec3f *base;

    switch (arg0->unk1C) {
    case 0:
    {
        s32 idx = func_002D1460(arg0);
        if (idx < 0) {
            arg0->unk8 = -1;
        } else if (func_002CE238(func_001D4010(&arg0->unk34), idx, 0.0f) != 0) {
            arg0->unk8 = idx;
            arg0->unk1C = 1;
        } else {
            arg0->unk8 = -1;
        }
        base = (Vec3f *)&arg1->unk34;
        break;
    }
    case 1:
        base = (Vec3f *)&arg1->unk34;
        if (func_002CDD18(arg0->unk8) == 0) {
            arg0->unk1C = 0;
            arg0->unk8 = -1;
        }
        break;
    default:
        base = (Vec3f *)&arg1->unk34;
        break;
    }

    var_f20 = 0.0f;
    if (arg3 > 0) {
        p = arg2;
        i = arg3;
        do {
            f32 dx = p->x - base->x;
            f32 dy = p->y - base->y;
            f32 dz = p->z - base->z;
            f32 dist2 = dx * dx + dy * dy + dz * dz;
            f32 dist = __builtin_sqrtf(dist2);
            f32 val;

            if (arg1->unk1C < dist) {
                val = 0.0f;
            } else if (dist < arg1->unk18) {
                val = arg1->unk10;
            } else {
                val = ((arg1->unk1C - dist) / (arg1->unk1C - arg1->unk18)) * arg1->unk10;
            }

            if (arg3 >= 2) {
                var_f20 *= 0.65f;
            }
            var_f20 = (var_f20 + val) * arg4;
            i--;
            if (var_f20 > 1.0f) {
                var_f20 = 1.0f;
            }
            p++;
        } while (i != 0);
    }

    if (var_f20 < 0.05f) {
        arg0->unk20 = 0.0f;
        if (arg0->unk2C == arg0->unk20) {
            arg1->unk4 = 0;
        } else {
            func_002CE408(arg0->unk8, arg0->unk20, arg0->unk20);
            arg1->unk4 = 0;
        }
    } else {
        arg0->unk20 = var_f20;
        arg1->unk4 = 0;
        if (arg0->unk20 != arg0->unk2C) {
            f32 v = arg0->unk20 * 0.9f;
            if (v > 1.0f) {
                v = 1.0f;
            }
            func_002CE408(arg0->unk8, v, v);
        }
    }
    arg0->unk2C = arg0->unk20;
}
