extern void *D_002AD408(s32);
extern void func_001E5C58(void *, s32);

void func_001E5798(void *arg0, void *arg1) {
    s32 *a0 = (s32 *)arg0;
    f32 *a1 = (f32 *)arg1;
    
    if (a0[2] != 6) {
        func_001E5C58(arg0, 6);
        void *ptr = D_002AD408(0xC);
        a0[1] = (s32)ptr;
        ((f32 *)ptr)[0] = a1[0];
        ((f32 *)ptr)[1] = a1[1];
        ((f32 *)ptr)[2] = a1[2];
    } else {
        f32 *stored = (f32 *)a0[1];
        s32 flag = 0;
        if (stored[0] == a1[0]) {
            if (stored[1] == a1[1]) {
                if (stored[2] == a1[2]) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            a0[4] = a0[4] + 1;
            stored[0] = a1[0];
            stored[1] = a1[1];
            stored[2] = a1[2];
        }
    }
}
