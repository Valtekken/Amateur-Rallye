extern void *D_002AD408(int);
extern void *func_00220638(void *);
extern void func_0021E5E0(void *, void *);
extern int func_00222CF8(int);
extern void *func_00222CA0(int, void *);
extern void func_00220700(void *, void *, void *);

void func_0028BF68(char *arg0, char *arg1) {
    int c;
    c = *(int *)(arg0 + 0x7C) - 1;
    *(int *)(arg0 + 0x7C) = c;
    if (c > 0) {
        return;
    }
    *(int *)(arg0 + 0x7C) = *(int *)(arg0 + 0x78);
    {
        float *dst = (float *)(arg0 + 0x10);
        float *src = (float *)(*(char **)(arg1 + 0x50) + 0x50);
        float *d50 = (float *)(arg0 + 0x50);
        float *d5C = (float *)(arg0 + 0x5C);
        float *d1C = (float *)(arg0 + 0x1C);
        float *d68 = (float *)(arg0 + 0x68);
        float *d28 = (float *)(arg0 + 0x28);

        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[0] = dst[0] + d50[0];
        dst[1] = dst[1] + d50[1];
        dst[2] = dst[2] + d50[2];
        d1C[0] = d5C[0];
        d1C[1] = d5C[1];
        d1C[2] = d5C[2];
        d28[0] = d68[0];
        d28[1] = d68[1];
        d28[2] = d68[2];
    }
    {
        void *obj = *(void **)(arg1 + 0x54);
        if (obj == 0) {
            obj = func_00220638(D_002AD408(8));
            func_0021E5E0(arg1, obj);
        }
        if (*(int *)(arg0 + 0x74) > 0) {
            int i = 0;
            int v;
            v = *(int *)(arg0 + 0xC);
            do {
                int sp;
                i++;
                sp = v;
                func_00220700(obj, arg0 + 0x10, func_00222CA0(func_00222CF8(v), &sp));
                v = *(int *)(arg0 + 0xC);
            } while (i < *(int *)(arg0 + 0x74));
        }
    }
}
