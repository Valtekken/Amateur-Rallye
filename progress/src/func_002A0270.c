extern void func_001E2C78(void*,const char*,s32);
extern void *D_002AD408(u32);
extern volatile unsigned short func_001E2460(void*,void*);
extern void func_001E2E38(void*,const char*,void*);
extern void func_001E2C08(void*,const char*,f32);
extern char D_0047BA70[],D_0047BB30[],D_0047BB40[],D_0047BB50[],D_0047C2D8[],D_0047C2E0[],D_0047BB58[],D_0047C2E8[],D_0047C2F8[],D_0044DD18[];
typedef struct {u32 a,b; struct {u32 begin,end;} list; void *vt; u32 v[3];u32 key;} Obj;
static inline void vec(u32 *p){p[0]=0;p[1]=0;p[2]=0;}
static inline Obj *base(Obj *p){p->list.begin=0;p->list.end=0;p->b=0;p->a=0;return p;}
static inline Obj *ctor(Obj *p,u32 k){base(p);p->vt=D_0044DD18;vec(p->v);p->key=k;return p;}
void *func_002A0270(u8 *a){
u32 key[4],reg[4];Obj *p=D_002AD408(36);ctor(p,0);func_001E2460(reg,p);
func_001E2C78(reg,D_0047BA70,*(s32 *)(a+0x24));
func_001E2C78(reg,D_0047BB30,*(s32 *)(a+0x28));
func_001E2C78(reg,D_0047BB40,*(s32 *)(a+0x2C));
func_001E2C78(reg,D_0047BB50,*(s32 *)(a+0xC));
func_001E2C78(reg,D_0047C2D8,*(s32 *)(a+0x1C));
func_001E2C78(reg,D_0047C2E0,*(s32 *)(a+0x20));
func_001E2E38(reg,D_0047BB58,a+0x10);
func_001E2C08(reg,D_0047C2E8,*(f32 *)(a+0x14));
func_001E2C08(reg,D_0047C2F8,*(f32 *)(a+0x18));return p;}
