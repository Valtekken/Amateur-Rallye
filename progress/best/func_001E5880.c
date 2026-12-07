extern void *D_002AD408(s32);
extern void func_001E5C58(void *, void *, s32);

void func_001E5880(void *arg0, void *arg1) {
    s32 var_3;
    float *p;
    float *dst;
    float a, b, c, d;
    s32 counter;

    if (*(s32 *)((u8 *)arg0 + 8) != 5) {
        func_001E5C58(arg0, arg0, 5);
        p = D_002AD408(0x10);
        a = ((float *)arg1)[0];
        b = ((float *)arg1)[1];
        c = ((float *)arg1)[2];
        d = ((float *)arg1)[3];
        *(float **)((u8 *)arg0 + 4) = p;
        p[0] = a;
        p[1] = b;
        p[2] = c;
        p[3] = d;
    } else {
        p = *(float **)((u8 *)arg0 + 4);
        var_3 = 0;
        if (p[0] == ((float *)arg1)[0]) {
            if (p[1] == ((float *)arg1)[1]) {
                if (p[2] == ((float *)arg1)[2]) {
                    if (p[3] == ((float *)arg1)[3]) {
                        var_3 = 1;
                    }
                }
            }
        }
        if (var_3 == 0) {
            counter = *(s32 *)((u8 *)arg0 + 0x10);
            dst = *(float **)((u8 *)arg0 + 4);
            *(s32 *)((u8 *)arg0 + 0x10) = counter + 1;
            dst[0] = ((float *)arg1)[0];
            dst[1] = ((float *)arg1)[1];
            dst[2] = ((float *)arg1)[2];
            dst[3] = ((float *)arg1)[3];
        }
    }
}
