/* math util: if arg0->fieldC==0 set it; transform + move arg1->field50->pos toward arg0 frame origin */
typedef struct { f32 m[16]; } Mat4;
typedef struct { f32 x, y, z; } Vec3;
typedef struct Obj0 { u8 pad0[0xC]; s32 fieldC; f32 field10; u8 field14[0x40]; } Obj0;
typedef struct Obj1 { u8 pad0[0x50]; struct Target *field50; } Obj1;
typedef struct Target { u8 pad0[0x50]; Vec3 pos; } Target;

extern s32 func_001E38C8(s32, void *);
extern f32 *func_001E36D8(s32, void *);
extern f32 func_003F3E80(f32);

#define FLT_MIN_F 1.17549435e-38f

void func_0028B798(Obj0 *a0, Obj1 *a1) {
    Mat4 tmp;
    Vec3 d;
    f32 *m;
    Target *t;
    f32 dist2;
    f32 len2;
    f32 s;
    s32 self;

    if (a0->fieldC == 0) a0->fieldC = 1;

    self = func_001E4280();
    if (!func_001E38C8(self, a0->field14)) return;

    self = func_001E4280();
    m = func_001E36D8(self, a0->field14);
    tmp = *(Mat4 *)m;

    t = a1->field50;

    d.x = tmp.m[12] - t->pos.x;
    d.y = tmp.m[13] - t->pos.y;
    d.z = tmp.m[14] - t->pos.z;

    dist2 = d.x * d.x + d.y * d.y + d.z * d.z;

    if (0.5f < func_003F3E80(dist2)) {
        len2 = d.x * d.x + d.y * d.y + d.z * d.z;
        if (len2 <= FLT_MIN_F) {
            d.x = 0.0f; d.y = 0.0f; d.z = 0.0f;
        } else {
            s = 1.0f / func_003F3E80(len2);
            d.x *= s; d.y *= s; d.z *= s;
        }
        t->pos.x += d.x * a0->field10;
        t->pos.y += d.y * a0->field10;
        t->pos.z += d.z * a0->field10;
    }
}
