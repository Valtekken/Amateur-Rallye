extern void func_001C2920(void *arg0, int *arg1, int arg2);
extern void func_001C2C40(void *arg0, int arg1, int arg2, void *arg3);

void func_001C2AE8(void *arg0, void *arg1)
{
    int *base3c;
    int i;
    int *arr1c;
    int off;
    int idx;
    int idxoff;
    int rem;
    int local0;
    int local1;

    base3c = (int *)((char *)arg0 + 0x3C);
    i = *(int *)arg1;
    arr1c = *(int **)((char *)arg0 + 0x1C);
    off = i << 2;
    idx = *(int *)((char *)base3c + off);
    idxoff = idx << 2;
    rem = *(int *)((char *)arg0 + 0x28) % *(int *)((char *)arr1c + idxoff);
    if (rem == 0) {
        int *arr54;
        int v2;
        int v;
        int tmp;

        arr54 = (int *)((char *)arg0 + 0x54);
        v2 = *(int *)((char *)arg0 + off + 0x4C);
        v = *(int *)((char *)arr54 + off);
        local0 = i;
        if (!(v < v2)) {
            arr54[i] = 0;
            tmp = *(int *)arg1;
            switch (tmp) {
            case 0:
                local0 = 1;
                break;
            case 1:
                local0 = 0;
                break;
            }
        }
        func_001C2920(arg0, &local0, 0);
    } else {
        int *base4;
        void *obj;
        void *vt;
        short voff;
        void (*method)(void);
        float ret;

        base4 = *(int **)((char *)arg0 + 4);
        obj = *(void **)((char *)base4 + idxoff);
        vt = *(void **)((char *)obj + 0xDC);
        voff = *(short *)((char *)vt + 0x10);
        method = *(void (**)(void))((char *)vt + 0x14);
        ret = ((float (*)(void *))method)((char *)obj + voff);
        if (ret < 0.2f) {
            local1 = 0;
            func_001C2920(arg0, &local1, 1);
        } else {
            int k;
            int koff;
            func_001C2C40(arg0, idx, 0, arg1);
            k = *(int *)arg1;
            koff = k << 2;
            *(int *)((char *)base3c + koff) = idx;
        }
    }
}
