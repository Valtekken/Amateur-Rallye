extern char D_0040E750[];
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, void *);
extern void *func_002015D8(void);

typedef struct { f32 x, y, z; } Vec3;

typedef struct Vt {
    char pad0[0x38];
    s16 off38;                 /* 0x38 */
    s32 (*fn3C)(void *);       /* 0x3C */
    s16 off40;                 /* 0x40 */
    void (*fn44)(void *);      /* 0x44 */
    s16 off48;                 /* 0x48 */
    void (*fn4C)(void *, void *, void *, void *); /* 0x4C */
} Vt;

typedef struct Obj2 { Vt *vt; } Obj2;

s32 func_00169310(void *arg0, void *arg1, void *arg2) {
    void *obj = func_0021E9C0(func_0021F4B0(), D_0040E750);
    Obj2 *o;
    Vec3 a, b;
    Vec3 *v1 = (Vec3 *)arg1;
    Vec3 *v2 = (Vec3 *)arg2;
    if (obj == NULL) return 0;
    if (*(s32 *)((u8 *)obj + 0x58) == 0) return 0;
    o = *(Obj2 **)func_002015D8();
    o->vt->fn44((u8 *)o + o->vt->off40);
    a.x = v1->x; a.y = v1->y; a.z = v1->z;
    b.x = v2->x; b.y = v2->y; b.z = v2->z;
    o->vt->fn4C((u8 *)o + o->vt->off48, &a, &b, obj);
    return o->vt->fn3C((u8 *)o + o->vt->off38);
}
