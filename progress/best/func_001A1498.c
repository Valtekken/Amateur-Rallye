extern void func_002B2028(void *);
extern void D_002AD530(void *);
extern void *D_002AD5A8(s32);
extern s32 D_0040E618[];

typedef struct { char *begin; char *end; char *cap; } E;

void *func_001A1498(void **arg0, s32 arg1)
{
    char *arr;
    char *p;
    char *newp;
    s32 i;

    arr = (char *)*arg0;
    if (arr != 0) {
        s32 count = *(s32 *)(arr - 0x10);
        p = arr + count * 12;
        if (arr != p) {
            p -= 12;
            do {
                E *e = (E *)p;
                char *q = e->begin;
                char *lim = e->end;
                char *b;
                s32 n;
                if (q < lim) {
                    do { q += 0x30; } while (q < lim);
                }
                b = e->begin;
                n = (s32)((u32)(e->cap - b) * 0xAAAAAAABu) >> 4;
                if (n != 0) {
                    if (n * 0x30 != 0) {
                        func_002B2028(b);
                    } else {
                        *(s32 *)b = D_0040E618[-1];
                        D_0040E618[-1] = (s32)b;
                    }
                }
                if ((char *)*arg0 == p) break;
                p -= 12;
            } while (1);
        }
        D_002AD530((char *)*arg0 - 0x10);
    }

    newp = (char *)D_002AD5A8(arg1 * 12 + 0x10);
    {
        char *ret = newp + 0x10;
        *(s32 *)newp = arg1;
        if (arg1 != 0) {
            char *d = ret;
            i = arg1 - 1;
            while (i != -1) {
                ((E *)d)->begin = 0;
                ((E *)d)->end = 0;
                ((E *)d)->cap = 0;
                d += 12;
                i--;
            }
        }
        *arg0 = ret;
        return ret;
    }
}
