typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, d; } Plane;
typedef struct Obj {
    void *f0, *f4, *f8, *fC;
    void *vt;
    char *name;
    void *f18;
    int index;
    int count;
} Obj;
typedef struct Arr { void *base; } Arr;
typedef struct Mesh { char pad[0x34]; Arr *faces; Arr *verts; } Mesh;
typedef struct Ctx { Mesh *mesh; } Ctx;
extern int func_001DF220(Obj *);
extern int func_001F5FB8(Ctx *, Obj *, int *);
extern void func_001DF368(void *, Obj *);
extern void func_001DF2B0(void *, Obj *, int);
extern void *D_002AD408(int);
extern void *func_001F5A58(void *);
extern void func_001D2CD8(void *, char *);
extern void func_003F9698(const char *, ...);
extern float func_003F3E80(float);
extern char D_00477B28[], D_00477B58[], D_00477B80[], D_00477BB0[];
void func_001F5C58(Ctx *a, Obj *b)
{
    Obj *res, *c1, *c2, *hi, *lo;
    Mesh *mesh;
    int *ent;
    V3 *v0, *v1, *v2;
    V3 e1, e2, n;
    Plane pl1, pl2;
    float len, d;
    void *p;
    void *vt;
    int x, y;

    vt = b->vt;
    res = ((Obj *(*)(Obj *))*(void **)((char *)vt + 0x1C))((Obj *)((char *)b + *(short *)((char *)vt + 0x18)));
    if (!res) { func_003F9698(D_00477B28, b->name); return; }
    if (res->count != 2) { func_003F9698(D_00477B58, res->name); return; }
    if (func_001DF220(res) != 2) { func_003F9698(D_00477B80, res->name); return; }
    c1 = res->f0;
    if (!func_001F5FB8(a, c1, &x)) return;
    c2 = c1->f4;
    if (!func_001F5FB8(a, c2, &y)) return;
    if (x == y) { func_003F9698(D_00477BB0, c1->name, c2->name); return; }
    if (x > 0) { hi = c1; lo = c2; } else { hi = c2; lo = c1; }
    mesh = a->mesh;
    ent = (int *)((char *)mesh->faces->base + res->index * 0x34);
    v0 = (V3 *)((char *)mesh->verts->base + ent[7] * 12);
    v1 = (V3 *)((char *)mesh->verts->base + ent[8] * 12);
    v2 = (V3 *)((char *)mesh->verts->base + ent[9] * 12);
    e1.x = v1->x - v0->x;
    e1.y = v1->y - v0->y;
    e1.z = v1->z - v0->z;
    e2.x = v2->x - v0->x;
    e2.y = v2->y - v0->y;
    e2.z = v2->z - v0->z;
    n.x = e1.y * e2.z - e1.z * e2.y;
    n.y = e1.z * e2.x - e1.x * e2.z;
    n.z = e1.x * e2.y - e1.y * e2.x;
    len = func_003F3E80(n.x * n.x + n.y * n.y + n.z * n.z);
    n.x /= len;
    n.y /= len;
    n.z /= len;
    pl1.x = n.x; pl1.y = n.y; pl1.z = n.z;
    d = -(n.x * v0->x + n.y * v0->y + n.z * v0->z);
    pl1.d = d;
    pl2.x = pl1.x; pl2.y = pl1.y; pl2.z = pl1.z; pl2.d = pl1.d;
    p = func_001F5A58(D_002AD408(0x30));
    ((V3 *)((char *)p + 0x20))->x = pl1.x;
    ((V3 *)((char *)p + 0x20))->y = pl1.y;
    ((V3 *)((char *)p + 0x20))->z = pl1.z;
    *(float *)((char *)p + 0x2C) = pl1.d;
    func_001D2CD8((char *)p + 0x14, res->name);
    *(void **)((char *)p + 0x18) = 0;
    func_001DF368(res->f8, res);
    func_001DF2B0(res->f8, (Obj *)p, 0);
    hi->f18 = 0;
    func_001DF2B0(p, hi, 0);
    lo->f18 = 0;
    func_001DF2B0(p, lo, 0);
    vt = res->vt;
    ((void (*)(Obj *, int))*(void **)((char *)vt + 0xC))((Obj *)((char *)res + *(short *)((char *)vt + 8)), 3);
}
