typedef struct { u8 pad0[8]; s16 off8; s16 p0; s32 (*fnC)(void *, s32); s16 off10; s16 p1; s32 (*fn14)(void *, s32); } VT;
typedef struct { VT *vt; } Obj;
typedef struct { u8 pad[4]; s32 *f4; s32 f8; s32 fC; } Arg;

extern Obj *func_001D6DF8(s32, s32);
extern s32 func_001D6E40(void);

void func_002C98A8(Arg *arg0) {
    Obj *A = func_001D6DF8(func_001D6E40(), 0);
    Obj *B = func_001D6DF8(func_001D6E40(), 1);
    VT *vt;
    s32 r2, r3, r1, r0, r4, r6, r5, r7, rB;
    s32 t, ta, tb;

    arg0->f4[7] = 0;

    vt = A->vt; r2 = vt->fn14((char *)A + vt->off10, 2);
    vt = A->vt; r3 = vt->fn14((char *)A + vt->off10, 3);
    vt = A->vt; r1 = vt->fn14((char *)A + vt->off10, 1);
    vt = A->vt; r0 = vt->fn14((char *)A + vt->off10, 0);
    vt = A->vt; r4 = vt->fn14((char *)A + vt->off10, 4);
    vt = A->vt; r6 = vt->fn14((char *)A + vt->off10, 6);
    vt = A->vt; r5 = vt->fn14((char *)A + vt->off10, 5);
    vt = A->vt; r7 = vt->fn14((char *)A + vt->off10, 7);
    vt = A->vt; rB = vt->fn14((char *)A + vt->off10, 0xB);
    t = (r3 != 0) | (r2 != 0) | r1 | r0 | r4 | r6 | r5 | r7 | rB;
    ta = t != 0;

    vt = B->vt; r2 = vt->fn14((char *)B + vt->off10, 2);
    vt = B->vt; r3 = vt->fn14((char *)B + vt->off10, 3);
    vt = B->vt; r1 = vt->fn14((char *)B + vt->off10, 1);
    vt = B->vt; r0 = vt->fn14((char *)B + vt->off10, 0);
    vt = B->vt; r4 = vt->fn14((char *)B + vt->off10, 4);
    vt = B->vt; r6 = vt->fn14((char *)B + vt->off10, 6);
    vt = B->vt; r5 = vt->fn14((char *)B + vt->off10, 5);
    vt = B->vt; r7 = vt->fn14((char *)B + vt->off10, 7);
    vt = B->vt; rB = vt->fn14((char *)B + vt->off10, 0xB);
    t = (r3 != 0) | (r2 != 0) | r1 | r0 | r4 | r6 | r5 | r7 | rB;
    tb = t != 0;
    arg0->f4[10] = (ta | tb) != 0;

    if (arg0->f8 != -1 && A->vt->fnC((char *)A + A->vt->off8, arg0->f8)) arg0->f4[11] = 1;
    else arg0->f4[11] = 0;

    arg0->f4[15] = 0;

    if (arg0->fC != -1 && B->vt->fnC((char *)B + B->vt->off8, arg0->fC)) arg0->f4[12] = 1;
    else arg0->f4[12] = 0;

    arg0->f4[16] = 0;
}
