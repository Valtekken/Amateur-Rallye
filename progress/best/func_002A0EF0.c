extern void func_001D1AD8(void *);
extern void *func_001DF720(void *, s32, s32);
extern s32 func_002A1748(void *, void *, void *, s32);
extern char *func_001D4010(void *);
extern void func_003F9698(const char *, char *, s32);
extern void *func_002A1700(void);
extern void func_002A1408(void *, s32);
extern char D_0047C378[];

typedef struct { u8 pad[8]; s16 off; u8 pad2[2]; void (*fn3)(void *, s32); } VT;
typedef struct { s32 ref; VT *vt; s32 a, b; } Ref;
typedef struct { u8 pad[0x10]; VT *vt; } Obj17;
typedef struct { u8 pad[0x18]; s16 off; u8 pad2[2]; void (*fn)(void *); } Cb;
typedef struct { Ref *p0; u8 pad[0x10]; Cb *p14; s32 f18, f1C; } This;

void func_002A0EF0(This *arg0) {
    u8 sp[0x90];
    void *p64;
    s32 var18;
    void *t16;
    Ref *r;
    s32 c;

    p64 = sp + 0x64;
    var18 = 0;
    func_001D1AD8(p64);
    r = arg0->p0;
    c = (r != 0);
    t16 = func_001DF720(sp, c ? *(s32 *)((u8 *)r + 8) : 0, c ? *(s32 *)((u8 *)r + 0xC) : 0);
    {
        Ref *r2 = arg0->p0;
        if (r2) {
            s32 n = --r2->ref;
            r2->ref = n;
            if (n == 0) {
                VT *vt0 = r2->vt;
                vt0->fn3((u8 *)r2 + vt0->off, 3);
            }
            arg0->p0 = 0;
        }
    }
    if (t16) {
        VT *v;
        var18 = func_002A1748(sp + 0x80, t16, &arg0->f18, arg0->f1C);
        v = ((Obj17 *)t16)->vt;
        v->fn3((u8 *)t16 + v->off, 3);
    } else {
        func_003F9698(D_0047C378, func_001D4010(&arg0->f18), *(s32 *)((u8 *)p64 + 0xC));
    }
    if (!var18) {
        Cb *cb = arg0->p14;
        cb->fn((u8 *)arg0 + cb->off);
    }
    *(s32 *)((u8 *)func_002A1700() + 8) = arg0->f18;
    func_002A1408(func_002A1700(), var18);
}
