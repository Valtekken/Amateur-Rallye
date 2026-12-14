typedef struct { float x, y, z, w; } V4;
typedef struct Obj0 { unsigned char pad0[0xC]; int fieldC; float field10; unsigned char field14[1]; } Obj0;
typedef struct Obj1 { unsigned char pad0[0x50]; struct Target *field50; } Obj1;
typedef struct Target { unsigned char pad0[0x50]; float x; float y; float z; float w; } Target;

extern int func_001E4280(void);
extern int func_001E38C8(int, void *);
extern float *func_001E36D8(int, void *);
extern float func_003F3E80(float);

void func_0028B798(Obj0 *a0, Obj1 *a1) {
    V4 m0, m1, m2, m3;
    V4 d;
    float *m;
    Target *t;
    float dist2;
    float len2;
    float s;
    int self;
    float dx, dy, dz;

    if (a0->fieldC == 0) {
        a0->fieldC = 1;
    }

    self = func_001E4280();
    if (!func_001E38C8(self, a0->field14)) {
        return;
    }

    self = func_001E4280();
    m = func_001E36D8(self, a0->field14);

    m0.x = m[0]; m0.y = m[1]; m0.z = m[2]; m0.w = m[3];
    m1.x = m[4]; m1.y = m[5]; m1.z = m[6]; m1.w = m[7];
    m2.x = m[8]; m2.y = m[9]; m2.z = m[10]; m2.w = m[11];
    m3.x = m[12]; m3.y = m[13]; m3.z = m[14]; m3.w = m[15];

    t = a1->field50;
    dx = m3.x - t->x;
    dy = m3.y - t->y;
    dz = m3.z - t->z;
    d.x = dx;
    d.y = dy;
    d.z = dz;

    dist2 = dx * dx + dy * dy + dz * dz;
    if (0.5f < func_003F3E80(dist2)) {
        len2 = d.x * d.x + d.y * d.y + d.z * d.z;
        if (len2 <= 1.17549435e-38f) {
            d.x = 0.0f;
            d.y = 0.0f;
            d.z = 0.0f;
        } else {
            s = 1.0f / func_003F3E80(len2);
            d.x *= s;
            d.y *= s;
            d.z *= s;
        }
        t->x += d.x * a0->field10;
        t->y += d.y * a0->field10;
        t->z += d.z * a0->field10;
    }
}
