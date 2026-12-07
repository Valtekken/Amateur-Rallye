extern void *D_002AD408(unsigned int);
extern void func_001E2460(void*,void*);
extern void func_001E2B98(void*,const char*,int);
extern void func_001E2C78(void*,const char*,int);
extern void func_001E2C08(void*,const char*,float);
extern void func_001E2E38(void*,const char*,void*);
extern void func_001E2F18(void*,const char*,void*);
extern char D_0044DD18[],D_0047B4A8[],D_0047BB50[],D_0047BC10[],D_0047BCA8[],D_0047C120[],D_0047C128[],D_0047C130[],D_0047C140[],D_0047C150[],D_0047C160[],D_0047C170[];
typedef struct {unsigned int a,b; struct {unsigned int begin,end;} list; void *vt; unsigned int v[3];unsigned int key;} Obj;
static inline void vec(unsigned int *p){p[0]=0;p[1]=0;p[2]=0;}
static inline Obj *base(Obj *p){p->list.begin=0;p->list.end=0;p->b=0;p->a=0;return p;}
static inline Obj *ctor(Obj *p){base(p);p->vt=D_0044DD18;vec(p->v);p->key=0;return p;}
void *func_0029DD18(void *arg0) {
 unsigned int pad[4];
 unsigned int reg[4];
 Obj *p=(Obj*)D_002AD408(0x24);
 ctor(p);
 func_001E2460(reg,p);
 func_001E2C78(reg,D_0047BB50,*(int*)((char*)arg0+0x30));
 func_001E2E38(reg,D_0047C120,(char*)arg0+0x40);
 func_001E2C78(reg,D_0047C128,*(int*)((char*)arg0+0x48));
 func_001E2E38(reg,D_0047BC10,(char*)arg0+0x50);
 func_001E2F18(reg,D_0047BCA8,(char*)arg0+0x18);
 func_001E2C08(reg,D_0047C130,*(float*)((char*)arg0+0x34));
 func_001E2C08(reg,D_0047C140,*(float*)((char*)arg0+0x38));
 func_001E2C08(reg,D_0047B4A8,*(float*)((char*)arg0+0x3C));
 func_001E2B98(reg,D_0047C150,*(int*)((char*)arg0+0x28));
 func_001E2C78(reg,D_0047C160,*(int*)((char*)arg0+0x2C));
 func_001E2E38(reg,D_0047C170,(char*)arg0+0x64);
 return p;
}
