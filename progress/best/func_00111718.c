typedef struct {f32 x,y,z,w;} V4; typedef struct {s32 pad0[8]; V4 v[4]; s32 pad64[4]; s64 u78; s32 pad80[3]; s32 u88;} T2;
extern void *D_002AD408(u32); extern void *func_0021E290(s32); extern void *func_00205BF8(s32);
extern void func_0021E540(void*,void*,s32); extern void func_001D4040(void*,void*);
extern void func_0021E748(void*,void*); extern void func_0021E740(void*,s32);
void func_00111718(void *arg0){T2*p;void*r17; s32 tmp[8];r17=func_0021E290((s32)D_002AD408(0x7c));p=func_00205BF8((s32)D_002AD408(0x90));p->u88++;p->u78&=-4;p->pad64[0]=2;func_0021E540(r17,p,-2);func_001D4040(tmp,arg0);func_0021E748(r17,tmp);func_0021E740(r17,0);p->v[0].x=1.0f;p->v[0].y=0;p->v[0].z=0;p->v[0].w=0;p->v[1].x=0;p->v[1].y=1.0f;p->v[1].z=0;p->v[1].w=0;p->v[2].x=0;p->v[2].y=0;p->v[2].z=1.0f;p->v[2].w=0;p->v[3].x=0;p->v[3].y=0;p->v[3].z=0;p->v[3].w=1.0f;}
