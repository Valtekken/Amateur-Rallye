extern void *D_002AD408(s32);
extern void func_001E5C58(void *, void *, s32);

void func_001E5798(void *arg0, void *arg1) {
    s32 *s1 = (s32 *)arg0;
    f32 *s0 = (f32 *)arg1;

    if (s1[2] != 6) {
        func_001E5C58(s1, s1, 6);
        {
            void *v0 = D_002AD408(0xC);
            f32 f2 = s0[2];
            f32 f0 = s0[0];
            f32 f1 = s0[1];
            s1[1] = (s32)v0;
            ((f32 *)v0)[0] = f0;
            ((f32 *)v0)[1] = f1;
            ((f32 *)v0)[2] = f2;
        }
    } else {
        void *v0 = (void *)s1[1];
        s32 flag = 0;
        f32 f1a = s0[0];
        f32 f0a = ((f32 *)v0)[0];
        if (f0a == f1a) {
            f32 f1b = ((f32 *)v0)[1];
            f32 f0b = s0[1];
            if (f1b == f0b) {
                f32 f1c = ((f32 *)v0)[2];
                f32 f0c = s0[2];
                if (f1c == f0c) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            s1[4] = s1[4] + 1;
            {
                void *v1 = (void *)s1[1];
                ((f32 *)v1)[0] = s0[0];
                ((f32 *)v1)[1] = s0[1];
                ((f32 *)v1)[2] = s0[2];
            }
        }
    }
}
