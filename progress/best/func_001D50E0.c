extern void *func_002B1FC0(s32);
extern void func_001D4F68(void *);

s32 func_001D50E0(void *arg0) {
    if (*(s32 *)((u8 *)arg0 + 0x2C) != 1) {
        s32 t;

        if (*(s32 *)((u8 *)arg0 + 0x14) < 0) {
            return 0;
        }
        if (*(s32 *)((u8 *)arg0 + 0x18) < 0) {
            return 0;
        }
        t = *(s32 *)((u8 *)arg0 + 0x1C);
        if (t <= 0) {
            return 0;
        }
        {
            s32 t2 = *(s32 *)((u8 *)arg0 + 0x20);
            if (t2 <= 0) {
                return 0;
            }
            {
                s32 t3 = *(s32 *)((u8 *)arg0 + 0x24);
                if (t3 <= 0) {
                    return 0;
                }
                {
                    s32 t4 = *(s32 *)((u8 *)arg0 + 0x28);
                    if (t4 <= 0) {
                        return 0;
                    }
                    {
                        s32 q1 = t / t3;
                        s32 q2 = t2 / t4;
                        void *p;
                        *(s32 *)((u8 *)arg0 + 0x34) = q1;
                        *(s32 *)((u8 *)arg0 + 0x38) = q2;
                        p = func_002B1FC0(q1 * q2);
                        *(void **)((u8 *)arg0 + 0x3C) = p;
                        if (p == 0) {
                            return 0;
                        }
                        *(s32 *)((u8 *)arg0 + 0x2C) = 1;
                        func_001D4F68(arg0);
                    }
                }
            }
        }
    }
    return 1;
}
