typedef struct { f32 x, y, z; } Vec3;

#define CPY(d, s) do { (d)->x = (s)->x; (d)->y = (s)->y; (d)->z = (s)->z; } while (0)

extern u8 D_0040E698[8];
extern u8 *func_001E3820(s32, void *, void *);
extern void func_001A9498(Vec3 *, void *, s32, f32);
extern void func_001A9E08(Vec3 *, void *, Vec3 *);
extern void func_001A9FD0(Vec3 *, void *, Vec3 *);
extern void func_001AA2E0(Vec3 *, void *, Vec3 *, Vec3 *);
extern void func_001AA308(void *, void *);
extern void func_001AA438(void *, f32);
extern void func_001AA3B8(void *);

void func_001A80E8(u8 *arg0, u8 *arg1)
{
    Vec3 a, b, t;
    Vec3 *pa, *pb;
    Vec3 *vE0, *vEC, *vF8;
    u8 *r, *q, *p;
    f32 dx, dz, dist;
    s32 n;

    r = func_001E3820(func_001E4280(), arg0 + 0x5C, D_0040E698);
    if (r == NULL)
        return;
    q = *(u8 **)(r + 8);
    p = *(u8 **)(arg1 + 0x50);
    pa = (Vec3 *)(q + 0xA8);
    pb = (Vec3 *)(p + 0x50);
    a.x = pa->x;
    a.y = pa->y;
    a.z = pa->z;
    b.x = pb->x;
    b.y = pb->y;
    b.z = pb->z;
    dx = a.x - b.x;
    dz = a.z - b.z;
    a.y = 0;
    b.y = 0;
    dist = dx * dx + a.y + dz * dz;
    if (*(s32 *)(arg0 + 0x2C) != 0)
        func_001AA438(arg0, dist);
    if (*(s32 *)(arg0 + 0x60) != 0)
    {
        n = *(s32 *)(arg0 + 0x12C) + 1;
        *(s32 *)(arg0 + 0x12C) = n;
        n = n % *(s32 *)(arg0 + 0x120);
        *(s32 *)(arg0 + 0x12C) = n;
        func_001A9498(&t, arg0, n, *(f32 *)(arg0 + 0x68));
        vE0 = (Vec3 *)(arg0 + 0xE0);
        vEC = (Vec3 *)(arg0 + 0xEC);
        vF8 = (Vec3 *)(arg0 + 0xF8);
        CPY(vE0, &t);
        func_001A9E08(&t, arg0, vE0);
        CPY(vEC, &t);
        func_001A9FD0(&t, arg0, vEC);
        CPY(vF8, &t);
        func_001AA2E0(&t, arg0, vEC, vF8);
        CPY((Vec3 *)(arg0 + 0x104), &t);
        CPY((Vec3 *)(arg0 + 0xB0), vE0);
        CPY((Vec3 *)(arg0 + 0xBC), vEC);
        CPY((Vec3 *)(arg0 + 0xC8), vF8);
        CPY((Vec3 *)(arg0 + 0xD4), (Vec3 *)(arg0 + 0x104));
        func_001AA308(arg0, arg1);
        func_001AA3B8(arg0);
    }
}
