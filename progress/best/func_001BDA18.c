extern void func_001BDD38(void *, int, int, int *);

void func_001BDA18(void *arg0, int *arg1, int arg2)
{
    float f20 = 0.0f;
    int i = 0;
    int flag;
    int *p3C = (int *)((char *)arg0 + 0x3C);
    int *p4C = (int *)((char *)arg0 + 0x4C);
    int *p44 = (int *)((char *)arg0 + 0x44);
    int *sp4 = p3C;
    int idx = *arg1;
    int tmp18 = p3C[idx] + 1;
    int var18 = (tmp18 < p44[idx] + p4C[idx]) ? tmp18 : p44[idx];
    int tmp3 = p4C[idx];

    if (tmp3 > 0) {
        do {
            int idx2 = *arg1;
            int tmp16 = i + var18;
            int c5 = p4C[idx2];
            int c44 = p44[idx2];
            int diff = tmp16 - c5;
            if (tmp16 >= c44 + c5) tmp16 = diff;
            {
                void **arr = *(void ***)((char *)arg0 + 4);
                void *obj = arr[tmp16];
                void *vt = *(void **)((char *)obj + 0xDC);
                float (*fn)(void *) = *(void **)((char *)vt + 0x14);
                int off = *(short *)((char *)vt + 0x10);
                float f0 = fn((char *)obj + off);
                if (f20 < f0) { var18 = tmp16; f20 = f0; }
            }
            i++;
        } while (i < p4C[*arg1]);
    }

    flag = (0.26f < f20) ? 1 : 0;
    if (!flag) {
        if (*arg1 != 0) {
            int sp0 = 0;
            func_001BDA18(arg0, &sp0, arg2);
        }
    }

    func_001BDD38(arg0, var18, arg2, arg1);
    *(int *)((char *)arg0 + 0x28) = 1;
    *(int *)((char *)arg0 + 0x38) = *arg1;
    sp4[*arg1] = var18;
}
