extern float fabsf(float);

typedef struct { f32 x, y, z; } V3;

s32 func_0026BD18(V3 *arg0, V3 *arg1, V3 *arg2, V3 *arg3, V3 *arg4) {
    f32 temp_f0, temp_f0_2, temp_f0_3, temp_f0_4;
    f32 temp_f10, temp_f11, temp_f12, temp_f1, temp_f1_2, temp_f1_3, temp_f1_4, temp_f1_5;
    f32 temp_f2, temp_f2_2, temp_f3, temp_f4, temp_f4_2, temp_f5, temp_f7, temp_f8, temp_f9;
    f32 var_f0, var_f1, var_f2, var_f3, var_f6;

    temp_f11 = arg2->x;
    temp_f12 = arg3->x - temp_f11;
    temp_f9 = arg2->z;
    temp_f8 = arg0->x;
    temp_f7 = arg0->z;
    temp_f10 = arg3->z - temp_f9;
    temp_f5 = arg1->x - temp_f8;
    temp_f4 = arg1->z - temp_f7;
    temp_f1 = temp_f10 * temp_f5;
    temp_f0 = temp_f12 * temp_f4;
    var_f6 = temp_f0 - temp_f1;
    temp_f3 = temp_f1 - temp_f0;

    if (fabsf(var_f6) < fabsf(temp_f3)) {
        temp_f1_3 = temp_f7 - temp_f9;
        var_f6 = temp_f3;
        temp_f0_3 = temp_f8 - temp_f11;
        var_f3 = temp_f5 * temp_f1_3;
        var_f2 = temp_f4 * temp_f0_3;
        var_f1 = temp_f12 * temp_f1_3;
        var_f0 = temp_f10 * temp_f0_3;
    } else {
        temp_f1_2 = temp_f8 - temp_f11;
        temp_f0_2 = temp_f7 - temp_f9;
        var_f3 = temp_f4 * temp_f1_2;
        var_f2 = temp_f5 * temp_f0_2;
        var_f1 = temp_f10 * temp_f1_2;
        var_f0 = temp_f12 * temp_f0_2;
    }

    temp_f2 = var_f3 - var_f2;
    temp_f1_4 = var_f1 - var_f0;
    if (!(fabsf(var_f6) < 1.1920929e-7f)) {
        temp_f4_2 = temp_f1_4 / var_f6;
        temp_f0_4 = temp_f2 / var_f6;
        if ((temp_f4_2 >= 0.0f) && (temp_f4_2 <= 1.0f) && (temp_f0_4 >= 0.0f) && (temp_f0_4 <= 1.0f)) {
            return 0;
        }
        temp_f2_2 = arg0->x;
        arg4->x = temp_f2_2 + (temp_f4_2 * (arg1->x - temp_f2_2));
        temp_f1_5 = arg0->z;
        arg4->z = temp_f1_5 + (temp_f4_2 * (arg1->z - temp_f1_5));
        return 1;
    }
    if ((fabsf(temp_f1_4) < 1.1920929e-7f) || (fabsf(temp_f2) < 1.1920929e-7f)) {
        return 3;
    }
    return 4;
}
