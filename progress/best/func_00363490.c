typedef struct { char *begin, *cur, *end; } Vec;
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_002C5160(void *, void *, int);
extern void *func_003F93CC(void *, const void *, int);
extern u32 D_0040E618[];

static char *alloc24(int bytes){if(bytes){char*p=func_002B1FC0(bytes);if(p)return p;return func_003D2910(bytes);}else{char*p=(char*)D_0040E618[-1];if(!p)return func_00152D28(0);D_0040E618[-1]=*(int*)p;return p;}}

void func_00363490(Vec *v, void *pos, void *val) {
    char *cur = v->cur;
    char *end = v->end;
    char buf[24];
    int n, i;
    char *nb;
    char *old;
    int prefix;
    char *out;
    char *newcur;
    int sz;
    if (cur != end) {
        if (cur) func_003F93CC(cur, (char*)cur - 24, 24);
        v->cur = cur + 24;
        func_003F93CC(buf, val, 24);
        for (i = (cur - (char*)pos)/24 - 1; i >= 0; i--) {
            func_003F93CC((char*)pos + (i+1)*24, (char*)pos + i*24, 24);
        }
        func_003F93CC(pos, buf, 24);
        return;
    }
    n = (cur - v->begin) / 24;
    n = n ? n * 2 : 1;
    nb = alloc24(n * 24);
    old = v->begin;
    prefix = (char*)pos - old;
    out = nb + prefix;
    func_002C5160(nb, old, prefix);
    if (out) func_003F93CC(out, val, 24);
    newcur = out + 24;
    func_002C5160(newcur, pos, (int)(end - (char*)pos));
    sz = (v->end - v->begin) / 24;
    if (sz) { if (sz*24) func_002B2028(v->begin); else { *(int*)v->begin = D_0040E618[-1]; D_0040E618[-1]=(u32)v->begin; } }
    v->begin = nb;
    v->cur = newcur;
    v->end = nb + n*24;
}
