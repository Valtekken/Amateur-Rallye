extern void *D_002AD408(unsigned int);
extern volatile unsigned short func_001E2460(void*,void*);
extern void func_001E2B98(void*,const char*,int);
extern void func_001E2C78(void*,const char*,int);
extern void func_001E2E38(void*,const char*,void*);
extern char D_0044DD18[];
extern char D_00471BB8[];
extern char D_00471BC8[];
extern char D_00471BE0[];
extern char D_00471BF8[];
extern char D_00471C08[];
extern char D_00471C18[];
extern char D_00471C28[];
extern char D_00471C40[];
extern char D_00471C50[];

typedef struct {unsigned int a,b; struct {unsigned int begin,end;} list; void *vt; unsigned int v[3]; unsigned int key;} Obj;
static inline void vec(unsigned int *p){p[0]=0;p[1]=0;p[2]=0;}
static inline Obj *base(Obj *p){p->list.begin=0;p->list.end=0;p->b=0;p->a=0;return p;}
static inline Obj *ctor(Obj *p,unsigned int k){base(p);p->vt=D_0044DD18;vec(p->v);p->key=k;return p;}

void *func_00199280(unsigned char *a){
    unsigned int key[4],reg[4];
    Obj *p=D_002AD408(0x24);
    ctor(p,0);
    func_001E2460(reg,p);
    func_001E2B98(reg,D_00471BB8,*(int *)(a+0xC));
    func_001E2C78(reg,D_00471BC8,*(int *)(a+0x18));
    func_001E2C78(reg,D_00471BE0,*(int *)(a+0x1C));
    func_001E2B98(reg,D_00471BF8,*(int *)(a+0x24));
    func_001E2C78(reg,D_00471C08,*(int *)(a+0x10));
    func_001E2E38(reg,D_00471C18,a+0x20);
    func_001E2B98(reg,D_00471C28,*(int *)(a+0x2C));
    func_001E2C78(reg,D_00471C40,*(int *)(a+0x30));
    func_001E2C78(reg,D_00471C50,*(int *)(a+0x34));
    return p;
}
