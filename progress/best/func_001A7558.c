typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { volatile f32 x, y, z, w; } VVec4;

typedef struct {
    char pad[0x10];
    f32 f10, f14, f18, f1C, f20;
    char pad2[4];
    s32 i28, i2C, i30;
} Obj;

extern s32 func_001D6BB0(void);
extern void func_0021E4F0();

void func_001A7558(Obj *this, s32 arg1) {
    VVec4 m0, m1, m2, m3;
    Vec4 v, a, b, c;
    f32 f20, f21, dx;
    void *o;
    void **vt;

    v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 0.0f;
    m0.x = 1.0f; m0.y = 0.0f; m0.z = 0.0f; m0.w = 0.0f;
    v.y = 1.0f;
    m1.x = v.x; m1.y = v.y; m1.z = v.z; m1.w = v.w;
    v.y = 0.0f; v.z = 1.0f;
    m2.x = v.x; m2.y = v.y; m2.z = v.z; m2.w = v.w;
    v.z = 0.0f; v.w = 1.0f;
    m3.x = v.x; m3.y = v.y; m3.z = v.z; m3.w = v.w;

    if (this->i2C != 0) {
        this->i2C--;
    } else if (this->i28 != 0) {
        this->i28--;
        this->f20 += 0.29f;
    } else if (this->i30 != 0) {
        this->i30--;
        this->f20 += 0.29f;
    } else {
        this->f20 -= 0.29f;
        if (this->f20 < 0.0f) {
            func_0021E4F0();
        }
    }
    if (this->f20 < 0.0f) {
        this->f20 = 0.0f;
    }
    if (this->f20 > 1.0f) {
        this->f20 = 1.0f;
    }

    f20 = this->f10 + (this->f18 * 0.5f - this->f20 * this->f18 * 0.5f);
    f21 = this->f14 + (this->f1C * 0.5f - this->f20 * this->f1C * 0.5f);

    o = *(void **)func_001D6BB0();
    vt = *(void ***)o;
    ((void (*)(void *, f32))*(s32 *)((char *)vt + 0xA4))((char *)o + *(s16 *)((char *)vt + 0xA0), 1.0f);
    vt = *(void ***)o;
    ((void (*)(void *, s32, s32, s32, s32))*(s32 *)((char *)vt + 0x9C))((char *)o + *(s16 *)((char *)vt + 0x98), 0, 0, 0, 0xFF);
    dx = this->f20 * 32.0f;
    v.x = f20; v.y = f21;
    a.x = f20 + dx; a.y = f21;
    b.x = f20 + dx; b.y = f21 + dx;
    c.x = f20; c.y = f21 + dx;
    vt = *(void ***)o;
    ((void (*)(void *, void *, void *, void *, void *))*(s32 *)((char *)vt + 0xB4))((char *)o + *(s16 *)((char *)vt + 0xB0), &v, &a, &b, &c);
}
