typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { s32 f0, f4, f8, fC, f10, f14, f18, f1C; Vec4 v; } Obj;
extern void func_001D2CD8(void *, s32);
extern void D_002AD390(s32);

void func_00118638(Obj *arg0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 *a8, Vec4 *a9)
{
    Vec4 tmp = *a9;
    volatile Vec4 *v;
    volatile f32 *pz = (volatile f32 *)&tmp;
    arg0->f0 = a1;
    arg0->f4 = a2;
    arg0->f8 = a3;
    arg0->fC = a4;
    arg0->f10 = a5;
    arg0->f14 = a6;
    arg0->f18 = a7;
    func_001D2CD8(&arg0->f1C, *a8);
    v = &arg0->v;
    v->x = tmp.x;
    v->y = tmp.y;
    v->z = pz[2];
    v->w = pz[3];
    D_002AD390(*a8);
}
