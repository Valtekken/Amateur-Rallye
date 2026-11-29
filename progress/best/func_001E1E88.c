extern void *func_001E22E8(void *, void *, void *);
extern void *func_001D4010(void *);
extern void func_001D2CD8(s32 *, s32);
extern void func_001D2488(s32 *, s32 *);
extern void func_001EAE78(void *, s32, void *);
extern void func_001DF2B0(void *, s32, s32);
extern void D_002AD390(s32);
typedef struct { s32 a; s32 b; } Locals;

void *func_001E1E88(void *arg0, void *unused, void *arg2) {
    Locals l;
    s32 fres;
    s32 *p;
    s32 *q;
    void *r;
    if (arg2 == NULL) return 0;
    r = func_001E22E8(arg0, unused, arg0);
    fres = (s32)func_001D4010(arg2);
    p = (s32 *)((s32)r + 0x14);
    l.a = *(s32 *)((s32)arg0 + 0x48);
    l.b = 0;
    func_001D2CD8(&l.b, fres);
    q = (s32 *)p[1];
    if (p[1] != p[2]) {
        if (q != 0) {
            *q = l.a;
            func_001D2488(q + 1, &l.b);
        }
        p[1] = p[1] + 8;
    } else {
        func_001EAE78(p, (s32)q, &l.a);
    }
    D_002AD390(l.b);
    fres = (*(s32 (**)(void *, s32))((s32 *)arg2 + 8))((u8 *)arg2 + *(s16 *)((s32 *)arg2 + 8), fres);
    func_001DF2B0(r, fres, 0);
    return r;
}
