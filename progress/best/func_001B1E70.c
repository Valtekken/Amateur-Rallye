typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 x, y, z, w; } Vec4;

typedef struct {
    Vec3 pos;
    Vec3 dir;
    f32 f18;
    f32 f1C;
    f32 f20;
} Arg0;

typedef struct {
    f32 f0;
    u8 pad4[0x8C];
    Vec4 v90;
    Vec4 vA0;
    Vec4 vB0;
    Vec4 vC0;
} Arg1;

extern void func_001B1FB0(void *, f32 *, f32 *);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);
extern char D_0040E6A0[];

void func_001B1E70(Arg0 *arg0, Arg1 *arg1)
{
    f32 sp0[3];
    f32 sp10[3];
    f32 tmp[3];
    f32 one = 1.0f;
    f32 zero;
    f32 a;
    s32 r;

    arg1->vC0.x = arg0->pos.x;
    arg1->vC0.y = arg0->pos.y;
    arg1->vC0.w = one;
    arg1->vC0.z = arg0->pos.z;
    func_001B1FB0(arg0, sp0, sp10);

    zero = 0.0f;
    tmp[0] = arg0->dir.x;
    tmp[1] = arg0->dir.y;
    tmp[2] = arg0->dir.z;
    arg1->vB0.x = -tmp[0];
    arg1->vB0.y = -tmp[1];
    arg1->vB0.w = zero;
    arg1->vB0.z = -tmp[2];

    arg1->v90.x = sp0[0];
    arg1->v90.y = sp0[1];
    arg1->v90.w = zero;
    arg1->v90.z = sp0[2];

    arg1->vA0.x = sp10[0];
    arg1->vA0.y = sp10[1];
    arg1->vA0.w = zero;
    arg1->vA0.z = sp10[2];

    tmp[0] = arg1->vB0.x;
    tmp[1] = arg1->vB0.y;
    arg1->f0 = arg0->f1C;
    tmp[2] = arg1->vB0.z;

    a = ((f32 (*)(f32, f32, f32))func_0015ACE0)(arg0->f20, zero, one);
    r = func_001E4280();
    func_001E3EC0(r, D_0040E6A0, 0x80 - (s32)(a * 128.0f));
}
