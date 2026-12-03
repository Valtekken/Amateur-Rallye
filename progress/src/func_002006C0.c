typedef struct { f32 x,y,z,w; } V4;
typedef struct {
    f32 f00;
    s32 f04;
    u8 pad08[0x30];
    f32 f38;
    u8 pad3c[4];
    V4 r40, r50, r60, r70;
    s32 f80, f84, f88, f8c;
    V4 r90, ra0, rb0, rc0;
    s32 fd0;
} T;
static inline void cp4(V4 *p, V4 *t) { p->x=t->x; p->y=t->y; p->z=t->z; p->w=t->w; }
void func_002006C0(void *arg0)
{
    T *p = (T*)arg0;
    V4 t;
    s32 v140 = 0x140;
    p->f00 = 45.0f;
    p->f38 = 45.0f;
    p->fd0 = 0;
    p->f04 = 1;
    t.x=1.0f; t.y=0.0f; t.z=0.0f; t.w=0.0f; cp4(&p->r90, &t);
    t.x=0.0f; t.y=1.0f; t.z=0.0f; t.w=0.0f; cp4(&p->ra0, &t);
    t.x=0.0f; t.y=0.0f; t.z=1.0f; t.w=0.0f; cp4(&p->rb0, &t);
    t.x=0.0f; t.y=0.0f; t.z=0.0f; t.w=1.0f; cp4(&p->rc0, &t);
    t.x=1.0f; t.y=0.0f; t.z=0.0f; t.w=0.0f; cp4(&p->r40, &t);
    t.x=0.0f; t.y=1.0f; t.z=0.0f; t.w=0.0f; cp4(&p->r50, &t);
    t.x=0.0f; t.y=0.0f; t.z=1.0f; t.w=0.0f; cp4(&p->r60, &t);
    t.x=0.0f; t.y=0.0f; t.z=0.0f; t.w=1.0f; cp4(&p->r70, &t);
    p->f8c = 0xF0;
    p->f88 = v140;
    p->f84 = 0;
    p->f80 = 0;
}
