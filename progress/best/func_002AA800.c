extern void *func_002B8C18(void *);

typedef struct {
    u8 pad[8];
    s16 off08; u8 p08[2]; void (*fn0C)(void *, s32);
    u8 pad1[0x48 - 0x10];
    s16 off48; u8 p48[2]; s32 (*fn4C)(void *, void *, s32, s32);
    u8 pad2[0x70 - 0x50];
    s16 off70; u8 p70[2]; s32 (*fn74)(void *, s32, s32);
    s16 off78; u8 p78[2]; void (*fn7C)(void *, float);
    u8 pad3[0x88 - 0x80];
    s16 off88; u8 p88[2]; void (*fn8C)(void *, s32);
} VT;

typedef struct { u8 pad[8]; VT *vt; } Obj;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
} Inner;

typedef struct {
    Inner *p0;
    float f4;
    float f8;
    float fC;
} A2;

s32 func_002AA800(void *arg0, void *arg1, A2 *arg2) {
    s32 ret = 0;
    Obj *obj = (Obj *)func_002B8C18(arg0);

    if (obj->vt->fn4C((u8 *)obj + obj->vt->off48, arg1, 1, 0)) {
        obj->vt->fn7C((u8 *)obj + obj->vt->off78, arg2->fC);
        obj->vt->fn8C((u8 *)obj + obj->vt->off88, arg2->p0->f8);
        obj->vt->fn8C((u8 *)obj + obj->vt->off88, arg2->p0->fC);
        obj->vt->fn7C((u8 *)obj + obj->vt->off78, arg2->f4);
        obj->vt->fn7C((u8 *)obj + obj->vt->off78, arg2->f8);
        ret = obj->vt->fn74((u8 *)obj + obj->vt->off70, arg2->p0->f4, arg2->p0->f8 * arg2->p0->fC);
    }
    if (obj) {
        obj->vt->fn0C((u8 *)obj + obj->vt->off08, 3);
    }
    return ret;
}
