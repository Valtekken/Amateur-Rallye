typedef struct { char *begin, *end, *cap; } L;

extern void func_002B2028(void *);
extern void func_001B22F8(void *, s32);
extern char D_0040E618[];
extern char D_004730F8[];

void func_001B5430(char *arg0, s32 arg1)
{
    char *p, *e, *b, *c;
    int n;

    *(void **)(arg0 + 0xDC) = D_004730F8;

    {
        L *v0 = (L *)(arg0 + 0xEC);

        e = v0->end;
        p = v0->begin;
        if (p < e) {
            do { p += 0x2C; } while (p < e);
        }
        b = v0->begin;
        c = v0->cap;
    }
    n = (s32)((u32)(c - b) * 0xBA2E8BA3u) >> 2;
    if (n) {
        if (n * 0x2C) {
            func_002B2028(b);
        } else {
            char *q = D_0040E618;
            *(void **)b = *(void **)(q - 4);
            *(void **)(q - 4) = b;
        }
    }

    {
        L *v1 = (L *)(arg0 + 0xE0);

        e = v1->end;
        p = v1->begin;
        if (p < e) {
            do { p += 4; } while (p < e);
        }
        b = v1->begin;
        c = v1->cap;
    }
    n = (s32)(c - b) >> 2;
    if (n) {
        if (n * 4) {
            func_002B2028(b);
        } else {
            char *q = D_0040E618;
            *(void **)b = *(void **)(q - 4);
            *(void **)(q - 4) = b;
        }
    }

    func_001B22F8(arg0, arg1);
}
