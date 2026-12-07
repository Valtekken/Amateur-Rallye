typedef struct { int count; void *vt; } Obj;
typedef struct { float x,y,z; } Vec3;
typedef struct { int a; float b; } A1;
typedef struct { float x,y,z,w; } V4;
extern void func_00233CA8(void*);
extern void func_0024F6E0(void*, int);
extern float fabsf(float);

int func_0024F920(void *a0, A1 *arg1, V4 *arg2) {
    V4 v;
    Obj *o;
    float d;
    func_00233CA8(arg1);
    func_0024F6E0(&o, arg1->a);
    {
        float *p = *(float **)((char*)o + 0x14);
        v.x = p[0];
        v.y = p[1];
        v.z = p[2];
    }
    if (o) {
        int cnt = o->count - 1;
        o->count = cnt;
        if (cnt == 0) {
            void *vt = o->vt;
            ((void (*)(void*, int))(*(void **)((char*)vt + 0xC)))((char*)o + *(short*)((char*)vt + 8), 3);
        }
    }
    d = arg2->x * v.x + arg2->y * v.y + arg2->z * v.z + arg2->w;
    if (fabsf(d) < arg1->b) return 1;
    return 0;
}
