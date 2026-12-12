extern void func_001D4040(void *, const char *);
extern const char D_0044BCD8[];
extern const char D_0044CD00[];

typedef struct { f32 x; f32 y; f32 z; s32 w; } Vec4i;
typedef struct { s32 x; s32 y; s32 z; } Vec3i;
typedef struct { f32 x; s32 y; s32 z; } Vec3One;

typedef struct {
    s32 unk_00; s32 unk_04; const char *unk_08; s32 unk_0C; s32 unk_10; s32 unk_14;
    Vec4i v18; Vec4i v28; Vec4i v38; Vec4i v48; Vec4i v58;
    Vec3i v68; Vec3i v74; Vec3i v80; Vec3One v8C; Vec3One v98; Vec3i vA4;
    s32 unk_B0; s32 unk_B4; s32 unk_B8; f32 unk_BC; s32 unk_C0; s32 unk_C4;
} Obj;

static inline void InitVec4One(Vec4i *v) { v->x=1.0f; v->y=1.0f; v->z=1.0f; v->w=0; }
static inline void InitVec3Zero(Vec3i *v) { v->x=0; v->y=0; v->z=0; }
static inline void InitVec3One(Vec3One *v) { v->x=1.0f; v->y=0; v->z=0; }

Obj *func_00141970(Obj *arg0) {
    s32 sp[8];

    func_001D4040(sp, D_0044BCD8);
    arg0->unk_04 = sp[0]; arg0->unk_00=-1; arg0->unk_08=(const char *)D_0044CD00;
    arg0->unk_0C=0; arg0->unk_10=0; arg0->unk_14=0;

    InitVec4One(&arg0->v18); InitVec4One(&arg0->v28); InitVec4One(&arg0->v38); InitVec4One(&arg0->v48); InitVec4One(&arg0->v58);
    InitVec3Zero(&arg0->v68); InitVec3Zero(&arg0->v74); InitVec3Zero(&arg0->v80); InitVec3One(&arg0->v8C); InitVec3One(&arg0->v98); InitVec3Zero(&arg0->vA4);

    arg0->unk_B0=0x1E; arg0->unk_B4=0; arg0->unk_B8=0; arg0->unk_BC=1.0f; arg0->unk_C0=0x1E; arg0->unk_C4=0;

    func_001D4040((void *)&arg0->unk_10, NULL);
    return arg0;
}
