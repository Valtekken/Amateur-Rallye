/* identical to func_00225740 (matched), with its names changed by decompdecomp */
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];

void func_002264F0(void *arg0, s32 arg1) {
    void **p;
    void **end;

    p = *(void ***)arg0;
    end = *(void ***)((char *)arg0 + 4);
    if (p != end) {
        do {
            void *obj = *p;
            if (obj != 0) {
                s32 *a;
                s32 *b;
                void *sub;

                sub = (char *)obj + 4;
                a = *(s32 **)((char *)obj + 4);
                b = *(s32 **)((char *)sub + 4);
                if ((u32)a < (u32)b) {
                    a = a + 1;
                    while ((u32)a < (u32)b) {
                        a = a + 1;
                    }
                }
                {
                    void *buf = *(void **)sub;
                    s32 n = (*(s32 *)((char *)sub + 8) - (s32)buf) >> 2;
                    if (n != 0) {
                        s32 bytes = n << 2;
                        if (bytes != 0) {
                            func_002B2028(buf);
                        } else {
                            *(u32 *)buf = D_0040E618[-1];
                            D_0040E618[-1] = (u32)buf;
                        }
                    }
                }
                D_002AD390(obj);
            }
            p++;
        } while (p != *(void ***)((char *)arg0 + 4));
    }

    {
        s32 cap = *(s32 *)((char *)arg0 + 8);
        void *buf0 = *(void **)((char *)arg0 + 0);
        s32 n = (cap - (s32)buf0) >> 2;
        if (n != 0) {
            s32 bytes = n << 2;
            if (bytes != 0) {
                func_002B2028(buf0);
            } else {
                *(u32 *)buf0 = D_0040E618[-1];
                D_0040E618[-1] = (u32)buf0;
            }
        }
    }

    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
