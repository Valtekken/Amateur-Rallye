typedef struct S {
    s32 w0;
    s32 w4;
    s32 pad8;
    s32 padC;
    f32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
} S;

typedef struct V {
    u8 pad0[8];
    s16 off;
    u16 padA;
    s32 (*fn)(void *, S *, S *);
} V;

typedef struct Obj {
    V *vt;
} Obj;

extern Obj *D_00426428;

void func_00215E10(S *arg0, s32 arg1, s32 arg2, S *arg3) {
    S *dst;
    S *cur;
    Obj *obj;
    V *vt;
    s32 n;
    s32 parent;
    f32 *s10;
    f32 *d10;
    f32 *s20;
    f32 *d20;
    f32 *s30;
    f32 *d30;
    f32 *s40;
    f32 *d40;

    n = arg1;
    parent = (n - 1) / 2;
    while (arg2 < n) {
        obj = D_00426428;
        vt = obj->vt;
        if (vt->fn((void *)((char *)obj + vt->off), &arg0[parent], arg3) == 0) {
            break;
        }

        dst = &arg0[n];
        cur = &arg0[parent];
        s10 = &cur->f10;
        d10 = &dst->f10;
        s20 = &cur->f20;
        dst->w0 = cur->w0;
        d20 = &dst->f20;
        s30 = &cur->f30;
        d30 = &dst->f30;
        dst->w4 = cur->w4;
        s40 = &cur->f40;
        d40 = &dst->f40;
        dst->f10 = cur->f10;
        d10[1] = s10[1];
        d10[2] = s10[2];
        d10[3] = s10[3];
        dst->f20 = cur->f20;
        d20[1] = s20[1];
        d20[2] = s20[2];
        d20[3] = s20[3];
        dst->f30 = cur->f30;
        d30[1] = s30[1];
        d30[2] = s30[2];
        d30[3] = s30[3];
        dst->f40 = cur->f40;
        n = parent;
        d40[1] = s40[1];
        parent = (n - 1) / 2;
        d40[2] = s40[2];
        d40[3] = s40[3];
    }

    dst = &arg0[n];
    s10 = &arg3->f10;
    d10 = &dst->f10;
    s20 = &arg3->f20;
    dst->w0 = arg3->w0;
    d20 = &dst->f20;
    s30 = &arg3->f30;
    d30 = &dst->f30;
    dst->w4 = arg3->w4;
    s40 = &arg3->f40;
    d40 = &dst->f40;
    dst->f10 = arg3->f10;
    d10[1] = s10[1];
    d10[2] = s10[2];
    d10[3] = s10[3];
    dst->f20 = arg3->f20;
    d20[1] = s20[1];
    d20[2] = s20[2];
    d20[3] = s20[3];
    dst->f30 = arg3->f30;
    d30[1] = s30[1];
    d30[2] = s30[2];
    d30[3] = s30[3];
    dst->f40 = arg3->f40;
    d40[1] = s40[1];
    d40[2] = s40[2];
    d40[3] = s40[3];
}
