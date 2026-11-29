extern void *func_002B8C18(void);
extern void func_002610B0(void *, s32, s32, f32, f32, f32);
extern void func_002612A0(void *, void *, s32 *, s32 *);
extern void func_002612F8(void *, void *, void *);
extern void func_003F3E80(f32);

typedef struct { u8 pad[0x8]; void *vt; } Obj;
typedef struct { u8 pad0[0x8]; s16 o08; u8 p08[2]; void (*f0C)(void *, s32); u8 pad1[0x38]; s16 o48; u8 p48[2]; s32 (*f4C)(void *, void *, s32, s32); s16 o50; u8 p50[2]; s32 (*f54)(void *, s32, s32, void *); u8 pad2[0x28]; s16 o80; u8 p80[2]; void (*f84)(void *, void *); s16 o90; u8 p90[2]; void (*f94)(void *, void *); } VT;

s32 func_002AA2C0(s32 a0, void *a1, void *a2) {
    Obj *o;
    VT *vt;
    s32 sp24, sp28, sp34, sp38;
    f32 sp20, sp2C, sp30;
    f32 sp0, sp4, sp8;
    s32 sp10[4];
    s32 var19 = 0;
    void *tmp;

    o = (Obj *)func_002B8C18();
    vt = (VT *)o->vt;
    if (vt->f4C((u8 *)o + vt->o48, a1, 0, 1) != 0) {
        vt = (VT *)o->vt;
        sp30 = 0.0f;
        sp20 = 0.0f;
        sp24 = 0;
        sp28 = 0;
        sp2C = 0.0f;
        vt->f84((u8 *)o + vt->o80, &sp20);
        vt = (VT *)o->vt;
        vt->f94((u8 *)o + vt->o90, &sp24);
        vt = (VT *)o->vt;
        vt->f94((u8 *)o + vt->o90, &sp28);
        vt = (VT *)o->vt;
        vt->f84((u8 *)o + vt->o80, &sp2C);
        vt = (VT *)o->vt;
        vt->f84((u8 *)o + vt->o80, &sp30);
        func_002610B0(a2, sp24, sp28, sp20, sp2C, sp30);
        vt = (VT *)o->vt;
        tmp = *(void **)a2;
        var19 = vt->f54((u8 *)o + vt->o50, *(s32 *)((u8 *)tmp + 4), sp28 * sp24, tmp);
        sp34 = 0;
        if (*(s32 *)((u8 *)tmp + 8) > 0) {
            do {
                sp38 = 0;
                tmp = *(void **)a2;
                if (*(s32 *)((u8 *)tmp + 0xC) > 0) {
                    do {
                        func_002612A0(sp10, a2, &sp34, &sp38);
                        func_002612F8(&sp0, a2, sp10);
                        {
                            f32 f0 = sp4 * sp4;
                            f32 f1 = sp0 * sp0;
                            f32 f2 = sp8 * sp8;
                            f1 = f1 + f0;
                            f32 fsum = f1 + f2;
                            if (f0 != f0) {
                                func_003F3E80(fsum);
                            }
                        }
                        sp38 = sp38 + 1;
                    } while (sp38 < (*(s32 *)((u8 *)*(void **)a2 + 0xC)));
                }
                sp34 = sp34 + 1;
                tmp = *(void **)a2;
            } while (sp34 < *(s32 *)((u8 *)tmp + 8));
        }
    } else {
        func_002610B0(a2, 0x10, 0x10, 16.0f, 0.0f, 0.0f);
    }
    if (o != NULL) {
        vt = (VT *)o->vt;
        vt->f0C((u8 *)o + vt->o08, 3);
    }
    return var19;
}
