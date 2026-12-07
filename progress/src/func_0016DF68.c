typedef struct { s32 *b, *e, *c; } Vec;
extern void func_001C6B58(Vec *, s32 *, void *);
extern void func_0016E1D8(void *);
extern void func_0016F2F0(void *, s32);

void func_0016DF68(void *arg0, s32 v) {
    Vec *a = (Vec *)((char *)arg0 + 0x2C);
    if (a->e != a->c) {
        if (a->e) *a->e = v;
        a->e++;
    } else {
        func_001C6B58(a, a->e, &v);
    }
    func_0016E1D8(arg0);
    func_0016F2F0(arg0, v);
}
