extern void *func_001D6E40(void);
extern s32 func_002AD350(float);
extern void func_003F9698(char *, s32, s32);
extern char D_0047B0C8[];

typedef struct {
    u8 pad[0x28];
    s16 off28; u8 p28[2]; s32 (*fn2C)(void *);
    u8 pad2[0x88 - 0x30];
    s16 off88; u8 p88[2]; s32 (*fn8C)(void *);
    s16 off90; u8 p90[2]; s32 (*fn94)(void *);
    s16 off98; u8 p98[2]; s32 (*fn9C)(void *);
} VT;

typedef struct { VT *vt; } Obj;

typedef struct {
    u8 pad[0x50];
    float x;
    float y;
} Pos;

typedef struct {
    u8 pad[0x4C];
    Pos *pos;
} A1;

void func_00287930(void *arg0, A1 *arg1) {
    float dy = 0.0f;
    float dx = 0.0f;
    Pos *pos = arg1->pos;
    Obj **p = (Obj **)func_001D6E40();
    Obj *obj = *p;

    if (pos == 0) return;
    if (obj == 0) return;

    if (obj->vt->fn8C((u8 *)obj + obj->vt->off88)) {
        dx = -2.0f;
    }
    if (obj->vt->fn94((u8 *)obj + obj->vt->off90)) {
        dx = 2.0f;
    }
    if (obj->vt->fn9C((u8 *)obj + obj->vt->off98)) {
        dy = 2.0f;
    }
    if (obj->vt->fn2C((u8 *)obj + obj->vt->off28)) {
        dy = -2.0f;
    }

    if (dx != 0.0f || dy != 0.0f) {
        pos->x += dx;
        pos->y += dy;
        func_003F9698(D_0047B0C8, func_002AD350(pos->x), func_002AD350(pos->y));
    }
}
