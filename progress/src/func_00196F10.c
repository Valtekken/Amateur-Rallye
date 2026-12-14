extern char D_0044DD18[],D_004719D8[],D_004719E8[];
extern void*D_002AD408(int);extern volatile char func_001E2460(void*,int);extern void func_001E2C08(void*,const char*,float);
static inline void z(float*p){p[0]=0;((int*)p)[1]=0;((int*)p)[2]=0;}
static inline void init(int*p,int k){p[2]=0;p[4]=(int)D_0044DD18;p[3]=0;p[1]=0;p[0]=0;z((float*)(p+5));p[8]=k;}
void*func_00196F10(char*a){int u[4],r[4];int*p=D_002AD408(36);init(p,0);func_001E2460(r,(int)p);func_001E2C08(r,D_004719D8,*(float*)(a+16));func_001E2C08(r,D_004719E8,*(float*)(a+12));return p;}
