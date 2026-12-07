typedef struct {float x,y,z;} V;
typedef struct {int id; float r;} O;
typedef struct R {int refs; char *vt; char pad[12]; V *v;} R;
extern void func_00233CA8(O *);
extern void func_0024F6E0(R **, int);

int func_00233D98(O *a, V *b) {
    V x;
    R *r;
    R *t1;
    V *v;
    float dx, dy, dz, t;
    func_00233CA8(a);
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
    dx = b->x - x.x;
    dy = b->y - x.y;
    dz = b->z - x.z;
    t = a->r;
    return dx * dx + dy * dy + dz * dz < t * t;
}
