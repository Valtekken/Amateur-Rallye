typedef struct { float x, y, z; } V;
typedef struct { int id; float r; } O;
typedef struct R { int refs; char *vt; char pad[12]; V *v; } R;
extern void func_00233CA8(O *);
extern void func_00244788(void *);
extern void func_0024F6E0(R **, int);

int func_002600B0(void *unused, O *a, void *b) {
    V x;
    R *r;
    R *t1;
    V *v;
    float dx, dy, dz, t;

    func_00233CA8(a);
    func_00244788(b);
    func_0024F6E0(&r, a->id);
    t1 = r;
    v = t1->v;
    x.x = v->x;
    x.y = v->y;
    x.z = v->z;
    if (t1 && --t1->refs == 0) {
        char *vt = t1->vt;
        ((void (*)(void *, int))*(void **)(vt + 12))((char *)t1 + *(short *)(vt + 8), 3);
    }
    dx = x.x - *(float *)((char *)b + 0x1C);
    dy = x.y - *(float *)((char *)b + 0x20);
    dz = x.z - *(float *)((char *)b + 0x24);
    t = a->r + *(float *)((char *)b + 0x14) + (*(float *)((char *)b + 0x18) * 0.5f);
    return dx * dx + dy * dy + dz * dz < t * t;
}
