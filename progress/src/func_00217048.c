typedef struct S17048 {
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
} S17048;

typedef struct V17048 {
    u8 pad0[8];
    s16 off;
    u16 padA;
    s32 (*fn)(void *, S17048 *, S17048 *);
} V17048;

typedef struct Obj17048 {
    V17048 *vt;
} Obj17048;

extern Obj17048 *D_00426428;

void func_00217048(S17048 *arg0, S17048 *arg1) {
    S17048 *dst;
    S17048 *cur;
    Obj17048 *obj;
    V17048 *vt;
    f32 *s10;
    f32 *d10;
    f32 *s20;
    f32 *d20;
    f32 *s30;
    f32 *d30;
    f32 *s40;
    f32 *d40;

    dst = arg0;
    cur = dst - 1;

    while (1) {
        obj = D_00426428;
        vt = obj->vt;
        if (vt->fn((void *)((char *)obj + vt->off), arg1, cur) == 0) {
            break;
        }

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
        dst = cur;
        d40[1] = s40[1];
        cur = dst - 1;
        d40[2] = s40[2];
        d40[3] = s40[3];
    }

    s10 = &arg1->f10;
    d10 = &dst->f10;
    s20 = &arg1->f20;
    dst->w0 = arg1->w0;
    d20 = &dst->f20;
    s30 = &arg1->f30;
    d30 = &dst->f30;
    dst->w4 = arg1->w4;
    s40 = &arg1->f40;
    d40 = &dst->f40;
    dst->f10 = arg1->f10;
    d10[1] = s10[1];
    d10[2] = s10[2];
    d10[3] = s10[3];
    dst->f20 = arg1->f20;
    d20[1] = s20[1];
    d20[2] = s20[2];
    d20[3] = s20[3];
    dst->f30 = arg1->f30;
    d30[1] = s30[1];
    d30[2] = s30[2];
    d30[3] = s30[3];
    dst->f40 = arg1->f40;
    d40[1] = s40[1];
    d40[2] = s40[2];
    d40[3] = s40[3];
}
