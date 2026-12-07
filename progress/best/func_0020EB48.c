typedef struct { f32 x, y, z; } Vec3;
extern void func_0020EBC8(s32, f32 *, f32 *, f32 *, f32);

void func_0020EB48(s32 arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4, Vec3 *arg5) {
    Vec3 *p3 = arg3;
    f32 temp_f5 = arg4->x;
    f32 temp_f3 = p3->z;
    f32 temp_f7 = arg1->x;
    f32 temp_f0 = p3->x;
    f32 temp_f4;
    f32 temp_f0_2;
    f32 temp_f6;
    f32 num;
    f32 den;
    temp_f4 = temp_f3 - arg4->z;
    temp_f6 = arg1->z;
    temp_f0_2 = temp_f0 - temp_f5;
    temp_f3 = temp_f3 - temp_f6;
    num = (temp_f0 - temp_f7) * temp_f4 - temp_f0_2 * temp_f3;
    den = (arg2->x - temp_f7) * temp_f4 - temp_f0_2 * (arg2->z - temp_f6);
    func_0020EBC8(arg0, (f32 *)arg1, (f32 *)arg2, (f32 *)arg5, num / den);
}
