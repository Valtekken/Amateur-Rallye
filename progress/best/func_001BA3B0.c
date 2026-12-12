extern void *func_0021F4B0(void *);
extern void *func_0021E9C0(void *, int);

float func_001BA3B0(void *ths, void *arg1) {
    float ret = *(float *)((char *)ths + 0xA4);
    float a[5], dx, dy, dz;
    int i, n;
    char *arr, *rec;
    void *obj;
    char *o50;
    char *p;
    if (arg1 == 0) return ret;
    arr = (char *)ths + 0xB8;
    p = (char *)arg1 + 0xA4;
    n = (int)((*(int *)(arr + 4) - *(int *)arr) * 0xCCCCCCCD) >> 2;
    if (n == 0) return ret;
    for (i = 0; i < n; i++) {
        obj = func_0021E9C0(func_0021F4B0(arr), *(int *)((char *)ths + 0xAC) + i * 4);
        o50 = obj ? *(char **)((char *)obj + 0x50) : 0;
        if (o50 != 0) {
            rec = *(char **)arr + i * 20;
            a[0] = *(float *)(rec + 0x0);
            a[1] = *(float *)(rec + 0x4);
            a[2] = *(float *)(rec + 0x8);
            a[3] = *(float *)(rec + 0xC) + 1.0f;
            a[4] = *(float *)(rec + 0x10);
            a[0] += *(float *)(o50 + 0x50);
            a[1] += *(float *)(o50 + 0x54);
            a[2] += *(float *)(o50 + 0x58);
            dx = *(float *)(p + 0) - a[0];
            dy = *(float *)(p + 4) - a[1];
            dz = *(float *)(p + 8) - a[2];
            if (dx * dx + dy * dy + dz * dz <= a[4]) return 0.0f;
        }
        n = (int)((*(int *)(arr + 4) - *(int *)arr) * 0xCCCCCCCD) >> 2;
    }
    return ret;
}
