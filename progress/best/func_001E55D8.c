extern void D_002AD390(void *);
extern void func_001E5C58(void *, void *, int);
extern void func_002B2028(void *);
extern s32 D_0040E618[];

void func_001E55D8(void *arg0, void *arg1) {
    if (*(int *)((char *)arg0 + 0x8) != 9) {
        func_001E5C58(arg0, arg0, 9);
        *(void **)((char *)arg0 + 0x4) = arg1;
    } else {
        void *o = *(void **)((char *)arg0 + 0x4);
        if (o != 0) {
            char *p = *(char **)o;
            char *end = *(char **)((char *)o + 0x4);
            while (p < end) {
                D_002AD390(*(void **)p);
                p += 4;
            }
            {
                void *arr = *(void **)o;
                int cnt = (*(int *)((char *)o + 0x8) - (int)arr) >> 2;
                if (cnt != 0) {
                    if (cnt * 4 != 0) {
                        func_002B2028(arr);
                    } else {
                        s32 *fp = (s32 *)((char *)&D_0040E618 - 4);
                        s32 old = *fp;
                        *(s32 *)arr = old;
                        *fp = (s32)arr;
                    }
                }
            }
            D_002AD390(o);
        }
        *(void **)((char *)arg0 + 0x4) = arg1;
    }
    (*(int *)((char *)arg0 + 0x10))++;
}
