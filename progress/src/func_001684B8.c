extern float func_003F3E80(float);
extern void *func_001683A8(void *arg0, s32 arg1);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

float func_001684B8(s32 arg0) {
    float v[3];
    func_001683A8(v, arg0);
    return __builtin_sqrtf(v[0]*v[0]+v[1]*v[1]+v[2]*v[2]);
}
