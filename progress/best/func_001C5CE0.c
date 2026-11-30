typedef struct { char *begin, *end, *cap; } Vec3;
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_003F93CC(void *, const void *, int);
extern u32 D_0040E618[];

void func_001C5CE0(Vec3 *v, char *pos, int *value) {
    char *initial = v->end;

    if (initial != v->cap) {
        char *e, *em4;
        int n, t;
        if (initial) *(int *)initial = *((int *)initial - 1);
        e = v->end;
        v->end = e + 4;
        t = *value;
        em4 = e - 4;
        n = ((em4 - pos) >> 2) << 2;
        func_003F93CC(e - n, pos, n);
        *(int *)pos = t;
        return;
    }

    {
        int count, bytes, prefix, suffix, oldcap;
        char *buf, *out, *p, *q, *r;

        count = (initial - v->begin) >> 2;
        count = count ? count * 2 : 1;

        if (count) {
            bytes = count << 2;
            if (bytes) {
                p = func_002B1FC0(bytes);
                if (p == 0) buf = func_003D2910(bytes);
                else buf = p;
            } else {
                q = (char *)D_0040E618[-1];
                if (q == 0) buf = func_00152D28(0);
                else {
                    D_0040E618[-1] = *(u32 *)q;
                    buf = q;
                }
            }
        } else {
            buf = 0;
            bytes = 0;
        }

        prefix = pos - v->begin;
        out = buf + prefix;
        func_003F93CC(buf, v->begin, (prefix >> 2) << 2);
        if (out) *(int *)out = *value;
        out += 4;
        suffix = v->end - pos;
        func_003F93CC(out, pos, (suffix >> 2) << 2);
        out += suffix;

        r = v->begin;
        oldcap = (v->cap - r) >> 2;
        if (oldcap) {
            if (oldcap << 2) func_002B2028(r);
            else {
                *(u32 *)r = D_0040E618[-1];
                D_0040E618[-1] = (u32)r;
            }
        }

        v->begin = buf;
        v->cap = buf + bytes;
        v->end = out;
    }
}
