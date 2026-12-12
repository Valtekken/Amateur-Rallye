extern s32 D_0042DCAC;
extern s32 D_0042DCBC;
void *func_002DDA20(void);
s32 func_00361A58(s32, void *, void *, s32, s32, s32);

typedef struct {
    unsigned char pad[0x88];
    short o88; unsigned char p88[2]; void (*f8C)(void *, s32);
    short o90; unsigned char p90[2]; void (*f94)(void *, s32);
    short o98; unsigned char p98[2]; void (*f9C)(void *, s32);
    short oA0; unsigned char pA0[2]; void (*fA4)(void *, void *, void *);
    short oA8; unsigned char pA8[2]; void (*fAC)(void *, void *);
} VT;
typedef struct { unsigned char pad[0x148]; VT *vt; } Obj;
typedef struct {
    unsigned char pad0[0x28]; s32 f28; s32 f2C;
    unsigned char pad1[0x18]; s32 f48;
    unsigned char pad2[0x28]; s32 f74; s32 f78;
    unsigned char pad3[0x5C]; s32 fD8; s32 fDC;
    unsigned char pad4[0x4]; s32 fE4;
} Arg0;
typedef struct { unsigned char pad0[0x20]; s32 f20; } Arg1;

void func_003BCA80(Arg0 *arg0, Arg1 *arg1) {
    Obj *o;
    s32 sp0;
    s32 sp10;
    s32 base;
    s32 *p;

    D_0042DCAC++;
    if (((arg0->f78 - arg0->f74) >> 3) == 0) return;

    o = *(Obj **)((u8 *)func_002DDA20() + 0x14);
    p = (s32 *)((char *)arg1 + 8);
    base = arg1->f20 + arg0->fD8 * 0x30;
    if (func_00361A58(base, o, arg0, p[1], p[3], p[2])) {
        D_0042DCBC++;
    }
    o->vt->f8C((u8 *)o + o->vt->o88, arg0->f2C);
    o->vt->f94((u8 *)o + o->vt->o90, arg0->f48);
    o->vt->f9C((u8 *)o + o->vt->o98, arg0->f28);
    sp10 = arg0->fE4;
    sp0 = arg0->fDC;
    o->vt->fA4((u8 *)o + o->vt->oA0, &sp0, &sp10);
    o->vt->fAC((u8 *)o + o->vt->oA8, (void *)(base + 0x14));
}
