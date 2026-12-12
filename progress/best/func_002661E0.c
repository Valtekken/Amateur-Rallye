extern float func_003F3E80(float);
extern float D_00478464;
extern float D_004264E8[4];
extern float sqrtf(float);

void *func_002661E0(void *arg0, void *arg1) {
    float sp[4];
    float x;
    float y;
    float z;
    float w;
    float sum;
    float len;
    float inv;

    x = ((float *)arg1)[0];
    y = ((float *)arg1)[1];
    z = ((float *)arg1)[2];
    w = ((float *)arg1)[3];
    sum = x * x + y * y + z * z + w * w;
    len = sqrtf(sum);

    if (len < D_00478464) {
        sp[0] = D_004264E8[0];
        sp[1] = D_004264E8[1];
        sp[2] = D_004264E8[2];
        sp[3] = D_004264E8[3];
    } else {
        inv = 1.0f / len;
        sp[0] = ((float *)arg1)[0] * inv;
        sp[1] = ((float *)arg1)[1] * inv;
        sp[2] = ((float *)arg1)[2] * inv;
        sp[3] = ((float *)arg1)[3] * inv;
    }

    ((float *)arg0)[0] = sp[0];
    ((float *)arg0)[1] = sp[1];
    ((float *)arg0)[2] = sp[2];
    ((float *)arg0)[3] = sp[3];
    return arg0;
}
