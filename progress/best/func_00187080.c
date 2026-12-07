extern u8 D_0044DD18[];extern const char D_00470130[],D_00470150[],D_00470178[];
extern void *D_002AD408(u32);extern void func_001D4040(void*,const char*);
extern volatile unsigned short func_001E2460(void*,void*);extern void func_001E2E38(void*,const char*,void*);
typedef struct { u32 name[8]; u32 reg[4]; } Loc;
static inline void init(u32 *p, u32 name){
 u32 *q = p + 5;
 p[2]=0;
 p[4]=(u32)D_0044DD18;
 p[3]=0;
 p[1]=0;
 p[0]=0;
 q[0]=0;
 q[2]=0;
 q[1]=0;
 p[8]=name;
}
void *func_00187080(void){
 u32 *p = D_002AD408(36); Loc t;
 func_001D4040(t.name, D_00470150);
 init(p, t.name[0]);
 func_001E2460(t.reg, p);
 func_001D4040(t.name, D_00470130);
 func_001E2E38(t.reg, D_00470178, t.name);
 return p;
}
