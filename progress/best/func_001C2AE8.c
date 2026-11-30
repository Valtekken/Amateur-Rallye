extern void func_001C2920(void *a0, void *a1, s32 a2);
extern void func_001C2C40(void *a0, s32 a1, s32 a2, void *a3);

void func_001C2AE8(void *arg0, void *arg1)
{
    u8 *a0 = (u8 *)arg0;
    u8 *a1 = (u8 *)arg1;
    s32 local;
    s32 i;
    s32 idx;
    u32 *arr;
    s32 divisor;
    s32 num;
    s32 rem;
    s32 *arr2;
    s32 v, v2;
    u8 *obj;
    u8 *vf;
    s16 adj;
    void *method;
    float ret;

    i = *(s32 *)a1;
    arr = *(u32 **)(a0 + 0x1C);
    num = *(s32 *)(a0 + 0x28);
    idx = ((s32 *)(a0 + 0x3C))[i];
    divisor = ((s32 *)arr)[idx];
    rem = num % divisor;

    if (rem != 0) {
        obj = (u8 *)(*(u32 **)(a0 + 0x4))[idx];
        vf = *(u8 **)(obj + 0xDC);
        adj = *(s16 *)(vf + 0x10);
        method = *(void **)(vf + 0x14);
        ret = ((float (*)(void *))method)((void *)(obj + adj));
        if (ret < 0.2f) {
            local = 0;
            func_001C2920(arg0, &local, 1);
            return;
        }
        func_001C2C40(arg0, idx, 0, arg1);
        ((s32 *)(a0 + 0x3C))[*(s32 *)a1] = idx;
        return;
    }

    arr2 = (s32 *)(a0 + 0x54);
    v2 = *(s32 *)(a0 + 0x4C + i * 4);
    v = arr2[i];
    local = i;
    if (!(v < v2)) {
        arr2[i] = 0;
        if (i == 0) {
            local = 1;
        } else if (i == 1) {
            local = 0;
        }
    }
    func_001C2920(arg0, &local, 0);
}
