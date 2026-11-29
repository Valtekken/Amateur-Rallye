extern s32 D_0042DCAC;
extern s32 D_0042DCBC;
void *func_002DDA20(void);
s32 func_00361A58(s32, void *, void *, s32, s32, s32);

typedef struct { u8 pad[0x88]; s16 o88; u8 p88[2]; void (*f8C)(void *, s32); s16 o90; u8 p90[2]; void (*f94)(void *, s32); s16 o98; u8 p98[2]; void (*f9C)(void *, s32); s16 oA0; u8 pA0[2]; void (*fA4)(void *, void *, void *); s16 oA8; u8 pA8[2]; void (*fAC)(void *, void *); } VT;
typedef struct { u8 pad[0x148]; VT *vt; } Obj;
typedef struct { u8 pad0[0x24]; void *f24; s32 f28; s32 f2C; u8 pad1[0x18]; s32 f48; u8 pad2[0x28]; s32 f74; s32 f78; u8 pad3[0x5C]; s32 fD8; s32 fDC; u8 pad4[0x4]; s32 fE4; } Arg0;
typedef struct { u8 pad0[0xC]; s32 fC; s32 f10; s32 f14; u8 pad1[0x8]; s32 f20; } Arg1;

void func_003BCA80(Arg0 *arg0, Arg1 *arg1) {
    Obj *o;
    s32 sp0;
    s32 sp10;

    D_0042DCAC++;
    if (((arg0->f78 - arg0->f74) >> 3) != 0) {
        o = *(Obj **)((u8 *)func_002DDA20() + 0x14);
        if (func_00361A58(arg1->f20 + arg0->fD8 * 0x30, o, arg0,
                            ((Arg1 *)((u8 *)arg1 + 8))->fC,
                            ((Arg1 *)((u8 *)arg1 + 8))->f14,
                            ((Arg1 *)((u8 *)arg1 + 8))->f10) != 0) {
            D_0042DCBC++;
        }
        o->vt->f8C((u8 *)o + o->vt->o88, arg0->f2C);
        o->vt->f94((u8 *)o + o->vt->o90, arg0->f48);
        o->vt->f9C((u8 *)o + o->vt->o98, arg0->f28);
        sp10 = arg0->fE4;
        sp0 = arg0->fDC;
        o->vt->fA4((u8 *)o + o->vt->oA0, &sp0, &sp10);
        o->vt->fAC((u8 *)o + o->vt->oA8, (void *)(arg1->f20 + arg0->fD8 * 0x30 + 0x14));
    }
}
