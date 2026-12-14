typedef struct { f32 x, y, z; } Vec3;
extern void *func_001683F8(void *, void *);
extern void *func_00168448(void *, void *);
extern f32 func_00168520(void *);

Vec3 *func_00168550(Vec3 *arg0, void *arg1) {
    Vec3 sp, out, w;
    float t;
    func_001683F8(&sp, arg1);
    func_00168448(&w, arg1);
    t = func_00168520(arg1) * 0.5f;
    out.x = w.x * t;
    out.y = w.y * t;
    out.z = w.z * t;
    arg0->x = sp.x + out.x;
    arg0->y = sp.y + out.y;
    arg0->z = sp.z + out.z;
    return arg0;
}
