extern void func_001E2C78(void*,const char*,s32);
extern void *D_002AD408(u32);
extern volatile unsigned short func_001E2460(void*,void*);
extern void func_001E2E38(void*,const char*,void*);
extern void func_001E2C08(void*,const char*,f32);
extern void func_001E2F18(void*,const char*,void*);
extern void func_001E2B98(void*,const char*,s32);
extern char D_0044DD18[],D_0047B4A8[],D_0047BB50[],D_0047BC10[],D_0047BCA8[],D_0047C120[],D_0047C128[],D_0047C130[],D_0047C140[],D_0047C150[],D_0047C160[],D_0047C170[];
typedef struct {u32 a,b; struct {u32 begin,end;} list; void *vt; u32 v[3];u32 key;} Obj;
static inline void vec(u32 *p){p[0]=0;p[1]=0;p[2]=0;}
static inline Obj *base(Obj *p){p->list.begin=0;p->list.end=0;p->b=0;p->a=0;return p;}
static inline Obj *ctor(Obj *p,u32 k){base(p);p->vt=D_0044DD18;vec(p->v);p->key=k;return p;}
void *func_0029DD18(u8 *a){
u32 key[4],reg[4];Obj *p=D_002AD408(36);ctor(p,0);func_001E2460(reg,p);
func_001E2C78(reg,D_0047BB50,*(s32 *)(a+0x30));
func_001E2E38(reg,D_0047C120,a+0x40);
func_001E2C78(reg,D_0047C128,*(s32 *)(a+0x48));
func_001E2E38(reg,D_0047BC10,a+0x50);
func_001E2F18(reg,D_0047BCA8,a+0x18);
func_001E2C08(reg,D_0047C130,*(f32 *)(a+0x34));
func_001E2C08(reg,D_0047C140,*(f32 *)(a+0x38));
func_001E2C08(reg,D_0047B4A8,*(f32 *)(a+0x3C));
func_001E2B98(reg,D_0047C150,*(s32 *)(a+0x28));
func_001E2C78(reg,D_0047C160,*(s32 *)(a+0x2C));
func_001E2E38(reg,D_0047C170,a+0x64);return p;}
