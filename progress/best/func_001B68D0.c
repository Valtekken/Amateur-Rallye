typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    u8 pad0[0x14];
    void *p14;
    s32 flag18;
    Vec3 v1C;
    void *p28;
    u8 pad2C[0x38];
    Vec3 b;
    Vec3 d;
    Vec3 c;
    u8 pad88[0x44];
    s32 cc;
} Obj;

extern void *func_001FDE60(void);
extern void *func_001FDBA8(void *, void *);
extern void func_001B6BA8(void *, void *, void *, void **, void **);
extern void func_001B6C70(void *, void *, void *, void *, void *);

s32 func_001B68D0(Obj *arg0)
{
    Vec3 t;
    void *p10, *p14;

    arg0->cc = 0;
    if (arg0->flag18 != 0) {
        void *r = func_001FDE60();
        r = func_001FDBA8(r, &arg0->p14);
        func_001B6BA8(arg0, r, &arg0->b, &p10, &p14);
        if (p10 == NULL) {
            t.x = 0.0f;
            t.y = 0.0f;
            t.z = 0.0f;
            arg0->c.x = t.x;
            arg0->c.y = t.y;
            arg0->c.z = t.z;
            return 0;
        }
        {
            Vec3 *p = (Vec3 *)((char *)p10 + 0x40);
            Vec3 *c = &arg0->c;

            t.x = p->x;
            t.y = p->y;
            t.z = p->z;
            c->x = t.x;
            c->y = t.y;
            c->z = t.z;
        }
        {
            Vec3 *q = (Vec3 *)((char *)p14 + 0x40);

            t.x = q->x;
            t.y = q->y;
            t.z = q->z;
        }
        func_001B6C70(arg0, &arg0->c, &t, &arg0->b, &arg0->d);
        {
            void *old = arg0->p28;
            arg0->p28 = p10;
            arg0->cc = (p10 != old);
        }
        return 1;
    }
    arg0->c.x = arg0->v1C.x;
    arg0->c.y = arg0->v1C.y;
    arg0->c.z = arg0->v1C.z;
    return 1;
}
