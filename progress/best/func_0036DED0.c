typedef struct Vt Vt;
typedef struct Ref Ref;
struct Vt {
    u8 pad0[8];
    s16 off;
    s16 padA;
    void (*dtor)(void *, s32, Ref *);
};
struct Ref {
    s32 count;
    Vt *vt;
};
typedef struct Obj Obj;
struct Obj {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    Ref *f14;
    Ref *f18;
    Ref *f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
};

void func_0036DED0(Obj *dst, Obj *end, Obj *src)
{
    Ref **sp14 = &src->f14;

    while (dst != end) {
        Ref *old;
        Ref **dp;
        Ref **sp;

        old = dst->f14;
        dst->f8 = src->f8;
        dst->fC = src->fC;
        dst->f10 = src->f10;
        dst->f0 = src->f0;
        dst->f4 = src->f4;
        dst->f24 = src->f24;
        dst->f28 = src->f28;
        dp = &dst->f14;
        if (old != src->f14) {
            if (old != 0) {
                if (--old->count == 0)
                    old->vt->dtor((char *)old + old->vt->off, 3, old);
            }
            *dp = *sp14;
            if (*dp != 0)
                (*dp)->count++;
        }
        old = dst->f18;
        dp = &dst->f18;
        sp = &src->f18;
        if (old != *sp) {
            if (old != 0) {
                if (--old->count == 0)
                    old->vt->dtor((char *)old + old->vt->off, 3, old);
            }
            *dp = *sp;
            if (*dp != 0)
                (*dp)->count++;
        }
        old = dst->f1C;
        dp = &dst->f1C;
        sp = &src->f1C;
        if (old != *sp) {
            if (old != 0) {
                if (--old->count == 0)
                    old->vt->dtor((char *)old + old->vt->off, 3, old);
            }
            *dp = *sp;
            if (*dp != 0)
                (*dp)->count++;
        }
        dst->f30 = src->f30;
        dst->f34 = src->f34;
        dst->f38 = src->f38;
        dst->f3C = src->f3C;
        dst->f40 = src->f40;
        dst->f44 = src->f44;
        dst->f48 = src->f48;
        dst->f4C = src->f4C;
        dst->f50 = src->f50;
        dst++;
    }
}
