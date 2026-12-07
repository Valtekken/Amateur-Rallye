void *func_00233040(void *arg0, void *arg1) {
    float *a = (float *)arg0;
    float *b = (float *)arg1;
    float x = b[0];
    a[0] = x;
    float y = b[1];
    a[1] = y;
    float z = b[2];
    *(int *)((char *)arg0 + 0xC) = -1;
    a[2] = z;
    return arg0;
}
