extern void *D_002AD408(u32);
extern void func_001E2460(void *, void *);
extern s32 func_001E2B98(void *, const char *, s32);
extern s32 func_001E2C08(void *, const char *, f32);
extern s32 func_001E2C78(void *, const char *, s32);
extern s32 func_001E2E38(void *, const char *, void *);
extern char D_0044DD18[];
extern char D_00472930[]; extern char D_00472940[]; extern char D_00472950[]; extern char D_00472960[]; extern char D_00472978[]; extern char D_00472990[]; extern char D_004729A0[]; extern char D_004729B8[]; extern char D_004729D0[]; extern char D_004729E0[]; extern char D_004729E8[];

typedef struct { u32 a,b; struct {u32 begin,end;} list; void *vt; u32 v[3]; u32 key; } Obj;
static inline void vec(u32 *p){p[0]=0;p[1]=0;p[2]=0;}
static inline Obj *ctor(Obj *p,u32 k){
 p->vt=D_0044DD18; p->list.end=0; p->b=0; p->a=0; p->list.begin=0; vec((u32*)((char*)p+0x14)); ((u32*)p)[8]=0; return p;
}
void *func_001A7C50(u8 *a){u32 key[4],reg[4];Obj*p=D_002AD408(0x24);s32 t;ctor(p,0);func_001E2460(reg,p);func_001E2E38(reg,D_00472930,a+0xC);func_001E2B98(reg,D_00472940,*(s32*)(a+0x1C));func_001E2B98(reg,D_00472950,*(s32*)(a+0x28));func_001E2B98(reg,D_00472960,*(s32*)(a+0x2C));func_001E2C08(reg,D_00472978,*(f32*)(a+0x38));func_001E2C08(reg,D_00472990,*(f32*)(a+0x40));func_001E2C08(reg,D_004729A0,*(f32*)(a+0x44));func_001E2B98(reg,D_004729B8,*(s32*)(a+0x30));t=*(s32*)(a+0x58)/30;*(s32*)(a+0x58)=t;func_001E2C78(reg,D_004729D0,t);func_001E2C08(reg,D_004729E0,*(f32*)(a+0x50));func_001E2C78(reg,D_004729E8,*(s32*)(a+0x120));return p;}
