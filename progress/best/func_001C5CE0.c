struct Vec3 { int *begin, *end, *cap; };
extern "C" {
void *func_002B1FC0(int);
void *func_003D2910(int);
void *func_00152D28(int);
void func_002B2028(void *);
void *func_003F93CC(void *, const void *, int);
extern u32 D_0040E618[];
}
inline void *operator new(unsigned int, void *p) throw() { return p; }
static inline int *alloc4(int bytes) {
    if (bytes) {
        int *p = (int *)func_002B1FC0(bytes);
        if (p) return p;
        return (int *)func_003D2910(bytes);
    } else {
        int *p = (int *)D_0040E618[-1];
        if (!p) return (int *)func_00152D28(0);
        D_0040E618[-1] = *(u32 *)p;
        return p;
    }
}
static inline void shift(int *first, int *last, int *dest) {
    int n = ((char *)last - (char *)first) >> 2;
    func_003F93CC((char *)dest - n * 4, first, n * 4);
}
static inline void dealloc(int *p, int n) {
    if (n) {
        if (n * 4) func_002B2028(p);
        else {
            *(u32 *)p = D_0040E618[-1];
            D_0040E618[-1] = (u32)p;
        }
    }
}
void func_001C5CE0(Vec3 *v, int *pos, int *value) {
    int *initial = v->end;
    if (initial != v->cap) {
        int *inend;
        int t;
        new (initial) int(*(initial - 1));
        inend = v->end;
        v->end = inend + 1;
        t = *value;
        shift(pos, inend - 1, inend);
        *pos = t;
        return;
    }
    {
        int count, bytes, prefix, suffix, sz;
        int *buf, *out, *newend, *old, *d, *r;
        count = initial - v->begin;
        count = count ? count * 2 : 1;
        bytes = count * 4;
        if (count) buf = alloc4(bytes);
        else { buf = 0; bytes = 0; }
        old = v->begin;
        prefix = (char *)pos - (char *)old;
        out = (int *)((char *)buf + prefix);
        func_003F93CC(buf, old, (prefix >> 2) * 4);
        if (out) { *out = *value; r = out; }
        else { r = out; }
        out = r + 1;
        suffix = (char *)v->end - (char *)pos;
        newend = (int *)((char *)out + suffix);
        func_003F93CC(out, pos, (suffix >> 2) * 4);
        d = v->begin;
        sz = v->cap - d;
        dealloc(d, sz);
        v->begin = buf;
        v->end = newend;
        v->cap = (int *)((char *)buf + bytes);
    }
}
