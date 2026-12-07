typedef struct {f32 x,y,z,w;} V4;

extern void func_001525D8(void *arg0, void *arg1, f32 fparg0); /* extern */
extern void func_0028CE38(void *arg0);                          /* extern */

static inline void set4(V4 *p, V4 *t, f32 a, f32 b, f32 c, f32 d) {
    t->x=a; t->y=b; t->z=c; t->w=d;
    p->x=t->x; p->y=t->y; p->z=t->z; p->w=t->w;
}

typedef struct {
    char pad0[0xC];
    s32 flag;      /* +0xC */
    f32 scale;     /* +0x10 */
    f32 sx;        /* +0x14 */
    f32 sy;        /* +0x18 */
    f32 sz;        /* +0x1C */
} Src;

#define PBASE (*(char **)((char *)arg1 + 0x50))
#define P50   ((f32 *)(PBASE + 0x50))
#define M3    ((V4 *)(PBASE + 0x20))

void func_0028CE48(Src *arg0, void *arg1) {
    V4 t; V4 *p0, *p1, *p2, *p3; f32 *saved; f32 *p50;

    if (arg0->flag == 0) {
        func_0028CE38(arg0);
    }

    saved = (f32 *)((char *)arg0 + 0x14);

    p50 = (f32 *)(PBASE + 0x50);
    saved[0] = p50[0];
    saved[1] = p50[1];
    saved[2] = p50[2];

    p0 = (V4 *)(PBASE + 0x20);
    p1 = (V4 *)(PBASE + 0x30);
    p2 = (V4 *)(PBASE + 0x40);
    p3 = (V4 *)(PBASE + 0x50);

    set4(p0, &t, 1.0f, 0, 0, 0);
    set4(p1, &t, 0, 1.0f, 0, 0);
    set4(p2, &t, 0, 0, 1.0f, 0);
    set4(p3, &t, 0, 0, 0, 1.0f);

    func_001525D8(p0, p0, arg0->scale);

    M3[3].x = saved[0];
    M3[3].y = saved[1];
    M3[3].z = saved[2];
    M3[3].w = 1.0f;
}
