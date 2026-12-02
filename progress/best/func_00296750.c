extern void func_001D4040(void*,const char*); extern char D_0047BA60[],D_0047C8F8[];
static inline void z(int*p){p[0]=0;*(volatile int*)(p+2)=0;*(volatile int*)(p+1)=0;}
void *func_00296750(int *p){
    int k[4];
    func_001D4040(k,D_0047BA60);
    p[1]=k[0];
    p[0]=-1;
    p[2]=(int)D_0047C8F8;
    p[3]=0;
    z(p+4);
    z(p+7);
    *(float*)(p+12)=0.5f;
    p[10]=0; p[11]=0;
    z(p+13);
    z(p+16);
    p[24]=1;
    p[19]=0; p[20]=0; p[21]=0; p[22]=0; p[23]=0;
    p[25]=0; p[26]=0; p[27]=0;
    return p;
}
