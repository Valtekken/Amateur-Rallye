extern void *func_00168350(s32);

void *func_00168AC0(void *arg0, s32 arg1) {
    float *r = (float*)func_00168350(arg1);
    float *p = r + 10;
    float a = r[10], b = p[1], c = p[2];
    ((float*)arg0)[0] = a;
    ((float*)arg0)[1] = b;
    ((float*)arg0)[2] = c;
    return arg0;
}
