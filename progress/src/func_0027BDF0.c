/* identical to func_001CF4C0 (matched), with its names changed by decompdecomp */
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));
float func_0027BDF0(float *v){return __builtin_sqrtf(v[0]*v[0]+v[1]*v[1]+v[2]*v[2]);}
