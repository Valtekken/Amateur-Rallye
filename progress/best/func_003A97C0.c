typedef struct { f32 x, y, z; } Vec3;
extern void func_003A5BC8(s32, f32, f32, f32);

s32 func_003A97C0(register s32 arg0, register Vec3 *arg1, register Vec3 *arg2) {
    func_003A5BC8(arg0, arg1->x - arg2->x, arg1->y - arg2->y, arg1->z - arg2->z);
    return arg0;
}
