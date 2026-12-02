extern float func_003F33C8(float);
extern float func_003F3E80(float);

float func_00290B28(float *arg0)
{
    float sum = arg0[0] * arg0[0] + arg0[1] * arg0[1];
    float len = __builtin_sqrtf(sum);

    if (len < 1.0e-5f) {
        return 0.0f;
    }
    {
        float ang = func_003F33C8(arg0[0] / len) * 180.0f / 3.1415927f;
        if (arg0[1] >= 0.0f) {
            return ang;
        }
        return 360.0f - ang;
    }
}
