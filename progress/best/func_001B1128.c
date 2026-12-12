typedef struct { f32 x, y, z; } Vec3;
typedef struct { f32 x, y, z, w; } Vec4;

typedef struct {
    u8 pad0[0x20];
    Vec4 plane;
    Vec3 pos;
    Vec3 nrm;
    u8 pad48[0xC];
    f32 f54;
    f32 f58;
} Obj;

typedef struct {
    u8 pad0[0x50];
    u8 *p50;
} Arg1;

extern void *func_001D5F70(void);
extern f32 func_001D5E70(void *, f32, f32);
extern void func_001B15E8(void *);

void func_001B1128(Obj *arg0, Arg1 *arg1)
{
    u8 *t;
    Vec3 v;
    Vec4 plane;

    arg0->f54 = func_001D5E70(func_001D5F70(), 0.05f, arg0->f58);
    func_001B15E8(arg0);

    {
        u64 mask = ((u64)0xBFFFFFFF << 4) | 0xF;
        u64 bit = (u64)0x8000 << 19;

        t = arg1->p50;
        *(u64 *)(t + 0x70) &= mask;
        *(f32 *)(t + 0x50) = arg0->pos.x;
        *(f32 *)(t + 0x54) = arg0->pos.y;
        *(f32 *)(t + 0x58) = arg0->pos.z;
        *(f32 *)(t + 0x5C) = 1.0f;
        t = arg1->p50;
        *(u64 *)(t + 0x70) = (*(u64 *)(t + 0x70) & mask) | bit;
    }

    v.x = arg0->pos.x;
    v.y = arg0->pos.y;
    v.z = arg0->pos.z;
    plane.x = arg0->nrm.x;
    plane.y = arg0->nrm.y;
    plane.z = arg0->nrm.z;
    plane.w = -(plane.x * v.x + plane.y * v.y + plane.z * v.z);
    arg0->plane.x = plane.x;
    arg0->plane.y = plane.y;
    arg0->plane.z = plane.z;
    arg0->plane.w = plane.w;
}
