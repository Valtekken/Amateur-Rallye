typedef struct {
    u8 pad0[8];
    s16 o8; u16 pad8A; s32 fC;
    s16 o10; u16 pad10A; s32 f14;
    s16 o18; u16 pad18A; s32 f1C;
    u8 pad20[0x40];
    s16 o60; u16 pad60A; s32 f64;
    u8 pad68[0x10];
    s16 o78; u16 pad78A; s32 f7C;
} VT;
typedef struct { s32 ref; VT *vt; } R;
typedef struct { u8 pad[0xC]; VT *vt; } T;
typedef struct { s32 f0, f4, f8, fC, f10; R *f14, *f18, *f1C; u8 pad20[4]; s32 f24; } A;
typedef struct { u8 pad[0x140]; s32 f140; VT *f148; } B;
typedef struct { u8 pad[0x24]; T *f24; } C;
typedef struct { R *sp0; u8 p0[0xC]; R *sp10; u8 p1[0xC]; s32 sp20; R **sp24; u8 p2[0x18]; } L;
typedef s32 (*TestFn)(void *);
typedef R *(*CreateFn)(void *, void *, s32, void *);
typedef void (*Fn4)(void *, void *, s32, void *);
typedef void (*Fn3i)(void *, s32, void *);
typedef void (*Fn3p)(void *, void *, s32);

#define TEST(o) ({ T *_o = (o); VT *_v = _o->vt; ((TestFn)_v->f1C)((char *)_o + _v->o18); })
#define REL(r) do { if ((r) != NULL) { s32 _n = (r)->ref - 1; (r)->ref = _n; if (_n == 0) { VT *_v = (r)->vt; ((Fn3i)_v->fC)((char *)(r) + _v->o8, 3, (r)); } } } while (0)
#define ASSIGN(slot, val) do { R *_o = *(slot); REL(_o); *(slot) = (val); if ((val) != NULL) (val)->ref++; } while (0)

s32 func_00361A58(A *arg0, B *arg1, C *arg2, s32 arg3, s32 arg4, s32 arg5) {
    L l;
    T *t;
    B *b;
    s32 result;
    s32 reason;

    reason = 0;
    result = 0;
    l.sp20 = arg4;
    b = arg1;
    l.sp24 = &arg0->f18;
    if (arg0->fC != arg4) {
        reason = 1;
    } else if (arg0->f8 != arg5) {
        reason = 2;
    } else {
        t = arg2->f24;
        if (t != NULL) {
            if (TEST(t) != 0) {
                if (arg0->f10 != b->f140) {
                    arg0->f10 = b->f140;
                    reason = 3;
                }
            }
        }
    }

    if (reason != 0) {
        l.sp0 = arg0->f1C;
        if (l.sp0 != NULL) l.sp0->ref++;
        ASSIGN(&arg0->f1C, arg0->f18);
        ASSIGN(l.sp24, arg0->f14);
        ASSIGN(&arg0->f14, l.sp0);
        if (arg0->f14 == NULL) {
            VT *cv = b->f148;
            l.sp10 = ((CreateFn)cv->f64)(&l.sp10, (char *)b + cv->o60, arg3, arg2);
            if (arg0->f14 != l.sp10) {
                ASSIGN(&arg0->f14, l.sp10);
            }
            REL(l.sp10);
            arg0->f8 = arg5;
            arg0->fC = l.sp20;
        } else if (reason == 1) {
            VT *uv = b->f148;
            ((Fn4)uv->f7C)((char *)b + uv->o78, &arg0->f14, arg3, arg2);
            arg0->f8 = arg5;
            arg0->fC = l.sp20;
        } else if (reason == 2) {
            VT *ov = arg0->f14->vt;
            ((Fn3i)ov->f14)((char *)arg0->f14 + ov->o10, arg3, arg0->f14);
            arg0->f8 = arg5;
        }
        if (t != NULL) {
            if (TEST(t) != 0) {
                VT *tv = t->vt;
                ((Fn3p)tv->fC)((char *)t + tv->o8, (void *)arg0->f14, arg3);
            }
        }
        result = 1;
        arg0->f4 = b->f140;
        REL(l.sp0);
    }
    arg0->f24 = 1;
    arg0->f0 = b->f140;
    return result;
}
