extern float D_00426508[];

void *func_00233090(void *arg0) {
    float *p = (float *)arg0;
    float *d = D_00426508;
    float z;

    p[0] = d[0];
    p[1] = d[1];
    z = d[2];
    ((int *)arg0)[3] = -1;
    p[2] = z;
    return arg0;
}
