extern void func_001C2C40(void *, int, int, int *);

void func_001C2920(void *arg0, int *arg1, int arg2)
{
    int sp4;
    float f20 = 0.0f;
    int var17 = 0;
    int *p3C = (int *)((char *)arg0 + 0x3C);
    int *p4C = (int *)((char *)arg0 + 0x4C);
    int *p44 = (int *)((char *)arg0 + 0x44);
    int idx = *arg1;
    int tmp18 = p3C[idx] + 1;
    int tmp5 = p44[idx];
    int tmp3 = p4C[idx];
    int var18;

    sp4 = (int)p3C;
    if (tmp18 < tmp5 + tmp3) {
        var18 = tmp18;
    } else {
        var18 = tmp5;
    }

    if (tmp3 > 0) {
        int i = 0;
        do {
            int idx2 = *arg1;
            int tmp16 = i + var18;
            int c5 = p4C[idx2];
            int c44 = p44[idx2];
            int diff = tmp16 - c5;
            if (tmp16 >= c44 + c5) {
                tmp16 = diff;
            }
            {
                void **arr = *(void ***)((char *)arg0 + 4);
                void *obj = arr[tmp16];
                void *vt = *(void **)((char *)obj + 0xDC);
                float (*fn)(void *, int) = *(void **)((char *)vt + 0x14);
                int off = *(short *)((char *)vt + 0x10);
                float f0 = fn((char *)obj + off, (int)obj);
                if (f20 < f0) {
                    var18 = tmp16;
                    f20 = f0;
                }
            }
            i++;
        } while (i < p4C[*arg1]);
    }

    if (!(f20 > 0.26f)) {
        if (*arg1 != 0) {
            int sp0 = 0;
            func_001C2920(arg0, &sp0, arg2);
        }
    }

    func_001C2C40(arg0, var18, arg2, arg1);
    *(int *)((char *)arg0 + 0x28) = 1;
    *(int *)((char *)arg0 + 0x38) = *arg1;
    p3C[*arg1] = var18;
}
