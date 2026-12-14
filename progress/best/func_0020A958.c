typedef struct { f32 x, y, z; } Vec3;

extern s32 func_002ABEC8(s32, s32);
extern s32 func_002ABF20(s32, s32);
extern s32 func_002ABF88(s32, s32);
extern s32 func_002AC4B0(s32, s32);
extern f32 func_002AC758(s32);
extern s32 func_002AD350(f32);
extern s32 func_003F32B8(s32);

s32 func_0020A958(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2, f32 *arg3, f32 *arg4, f32 fparg0)
{
    f32 d0 = arg2->x - arg0->x;
    f32 d1 = arg2->y - arg0->y;
    f32 d2 = arg2->z - arg0->z;
    s32 temp_18 = func_002AD350(d0 * d0 + d1 * d1 + d2 * d2);
    s32 temp_17 = func_002AD350(d0 * arg1->x + d1 * arg1->y + d2 * arg1->z);
    s32 var_2 = 0;
    if (func_002AC4B0(temp_18, func_002AD350(fparg0)) >= 0) {
        if (func_002AC4B0(temp_17, func_002AD350(1.1920929e-7f)) < 0) {
            return var_2;
        }
    }
    s32 temp_16 = func_002ABF20(func_002AD350(fparg0), temp_18);
    s32 temp_16_2 = func_002ABEC8(temp_16, func_002ABF88(temp_17, temp_17));
    if (func_002AC4B0(temp_16_2, func_002AD350(1.1920929e-7f)) > 0) {
        s32 temp_2 = func_003F32B8(temp_16_2);
        *arg3 = func_002AC758(func_002ABF20(temp_17, temp_2));
        *arg4 = func_002AC758(func_002ABEC8(temp_17, temp_2));
        var_2 = 1;
    }
    return var_2;
}
