extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern void *func_0017E620(void);
extern void func_001D2458(void *, const char *);
extern void func_001D2488(s32, void *);
extern void func_001535C8(void *, s32, void *);
extern void func_001D4040(char *, const char *);
extern void func_001E4040(s32, void *, void *);
extern s32 func_001E4280(void);
extern char D_0044ABC0[];

typedef struct Vec { s32 *begin; s32 *end; s32 *cap; } Vec;

void func_001381E0(void) {
    Vec *v;
    s32 i;
    char sp[0x10];
    char buf[0x10];
    s32 k;

    v = (Vec *)D_002AD408(0xC);
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    for (i = 0; i < 3; i++) {
        void **obj = (void **)func_0017E620();
        void *vt = *obj;
        s32 (*fn)(void *, s32, s32) = *(s32 (**)(void *, s32, s32))((char *)vt + 0x2C);
        s32 r = fn((char *)obj + *(s16 *)((char *)vt + 0x28), 0x4E, i + 0xA);
        s32 *end;
        func_001D2458(sp, (const char *)r);
        end = v->end;
        if (end != v->cap) {
            if (end != 0) {
                func_001D2488((s32)end, sp);
            }
            v->end = end + 1;
        } else {
            func_001535C8(v, (s32)end, sp);
        }
        D_002AD390((void *)*(s32 *)sp);
    }
    k = func_001E4280();
    func_001D4040(buf, D_0044ABC0);
    func_001E4040(k, buf, v);
}
