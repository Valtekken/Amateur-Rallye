extern void func_0027C0D8(void *, void *);
extern void func_00231F78(void *, void *);
extern void func_00231EB0(void *, s32);
extern void *func_00271D40(void *, void *, void *, s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32);
extern char D_0040E618[];

typedef struct { char *begin, *end, *cap; } Vec;

void func_00272078(Vec *v, char *arg1, char *arg2) {
    char tmp[0x1C];
    char *e, *p, *q, *nb, *ins, *ne, *fl;
    int n, cnt;

    e = v->end;
    if (e != v->cap) {
        if (e) func_0027C0D8(e, e - 0x1C);
        v->end = v->end + 0x1C;
        func_0027C0D8(tmp, arg2);
        e = v->end;
        p = e - 0x38;
        n = (int)((p - arg1) * 0xB6DB6DB7) >> 2;
        if (n > 0) {
            q = e - 0x1C;
            q -= 0x1C;
            do {
                p -= 0x1C;
                func_00231F78(q, p);
                n--;
                q -= 0x1C;
            } while (n > 0);
        }
        func_00231F78(arg1, tmp);
        func_00231EB0(tmp, 2);
        return;
    }
    cnt = (int)((e - v->begin) * 0xB6DB6DB7) >> 2;
    n = 1;
    if (cnt) n = cnt * 2;
    if (n) {
        int bytes = n * 0x1C;
        if (bytes) {
            nb = func_002B1FC0(bytes);
            if (!nb) nb = func_003D2910(bytes);
        } else {
            void *h;
            fl = D_0040E618;
            h = *(void **)(fl - 4);
            if (h) {
                nb = h;
                *(void **)(fl - 4) = *(void **)h;
            } else {
                nb = func_00152D28(0);
            }
        }
    } else {
        nb = 0;
    }
    ins = func_00271D40(v->begin, arg1, nb, 0);
    if (ins) func_0027C0D8(ins, arg2);
    ne = func_00271D40(arg1, v->end, ins + 0x1C, 0);
    for (p = v->begin; p < v->end; p += 0x1C) func_00231EB0(p, 2);
    cnt = (int)((v->cap - v->begin) * 0xB6DB6DB7) >> 2;
    if (cnt) {
        if (cnt * 0x1C) func_002B2028(v->begin);
        else {
            fl = D_0040E618;
            *(void **)v->begin = *(void **)(fl - 4);
            *(void **)(fl - 4) = v->begin;
        }
    }
    v->end = ne;
    v->begin = nb;
    v->cap = nb + n * 0x1C;
}
