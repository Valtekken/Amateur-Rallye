extern void func_002B2028(void *);
extern void D_002AD530(void *);
extern void *D_002AD5A8(int);
extern int D_0040E618[];

void *func_001A1498(void **arg0, int arg1)
{
    char *arr;
    char *p;
    int count;
    int *fl;
    char *q;
    char *lim;
    char *b;
    int n;
    char *cap;

    arr = (char *)*arg0;
    if (arr != 0) {
        count = *(int *)(arr - 0x10);
        p = arr + count * 12;
        if (arr != p) {
            fl = D_0040E618;
            do {
                p -= 12;
                q = *(char **)(p + 0);
                lim = *(char **)(p + 4);
                if (q < lim) {
                    do {
                        q += 0x30;
                    } while (q < lim);
                }
                cap = *(char **)(p + 8);
                b = *(char **)(p + 0);
                n = (s32)((u32)(cap - b) * 0xAAAAAAABu) >> 4;
                if (n != 0) {
                    if (n * 0x30 != 0) {
                        func_002B2028(b);
                    } else {
                        *(int *)b = fl[-1];
                        fl[-1] = (int)b;
                    }
                }
            } while (p != (char *)*arg0);
        }
        D_002AD530((char *)*arg0 - 0x10);
    }
    {
        char *newp = (char *)D_002AD5A8(arg1 * 12 + 0x10);
        char *ret = newp + 0x10;
        char *d;
        int i;
        *(int *)newp = arg1;
        for (i = arg1 - 1; i != -1; i--) {
            *(int *)(d + 0) = 0;
            *(int *)(d + 4) = 0;
            *(int *)(d + 8) = 0;
            d += 12;
        }
        *arg0 = ret;
        return ret;
    }
}
