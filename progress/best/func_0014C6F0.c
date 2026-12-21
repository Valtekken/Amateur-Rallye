typedef struct { f32 x,y,z; } V3;

typedef struct {
    char p0[0x10];
    char buf10[0x18];
    char buf28[4];
    s32 f2C;
    V3 dir;        /* 0x30 */
    s32 f3C;
    s32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    s32 f38;
} A;

typedef struct { char pad[0x14]; } Small;
typedef struct { char pad[0x40]; V3 pos; } Elem;
typedef struct { Small *start, *end; } Vec;
typedef struct { char pad[0x18]; V3 v; char p24[0xBC]; V3 alt; } Obj;

extern s32 func_001E4280(void);
extern f32 func_001E3610(s32, void *);
extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern void *func_001E3820(s32, void *, void *);
extern f32 func_003F3E80(f32);
extern char D_0040E818[];
extern char D_0040E698[];

void func_0014C6F0(A *a) {
    f32 f20, l2, l;
    Vec *r;
    void *p;
    Obj *o;
    V3 d, n;
    int idx;
    Elem *el;

    f20 = func_001E3610(func_001E4280(), a->buf10);
    r = func_001FDBA8(func_001FDE60(), D_0040E818);
    if (!r) return;

    idx = (int)(f20 * (f32)(r->end - r->start));
    if ((u32)idx >= (u32)(r->end - r->start)) {
        a->f3C = 0;
        return;
    }

    el = (Elem *)r->start;
    d.x = el[idx + 1].pos.x - el[idx].pos.x;
    d.y = el[idx + 1].pos.y - el[idx].pos.y;
    d.z = el[idx + 1].pos.z - el[idx].pos.z;
    d.y = 0.0f;
    l2 = d.x*d.x + d.y*d.y + d.z*d.z;
    if (l2 <= 1.1920929e-7f) { d.x = 0.0f; d.y = 0.0f; d.z = 0.0f; }
    else { l = 1.0f / func_003F3E80(l2); d.x *= l; d.y *= l; d.z *= l; }

    p = func_001E3820(func_001E4280(), a->buf28, D_0040E698);
    if (!p) return;
    o = *(Obj **)((char *)p + 8);
    n = o->v;
    n.y = 0.0f;
    l2 = n.x*n.x + n.y*n.y + n.z*n.z;
    if (l2 <= 1.1920929e-7f) { n.x = 0.0f; n.y = 0.0f; n.z = 0.0f; }
    else { l = 1.0f / func_003F3E80(l2); n.x *= l; n.y *= l; n.z *= l; }

    {
        f32 dot = d.x*n.x + d.y*n.y + d.z*n.z;
        if (dot > 0.0f) a->f44 = 0.0f;
        else a->f44 += dot;
    }
    if (a->f44 < -40.0f) {
        a->f44 = -40.0f;
        a->f40 = 1;
        a->f3C = 1;
    } else {
        a->f3C = 0;
        if (a->f38 == 0) a->f40 = 0;
    }
    if (a->f3C == 0) {
        a->f4C = f20;
    } else if (a->f4C - f20 < a->f48) {
        a->f3C = 0;
    }
}
