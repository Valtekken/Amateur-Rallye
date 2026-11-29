typedef struct { s32 a,b,c,count; s32 *p10,*p14,*p18,*p1C,*p20; } Arg;
typedef struct { s8 *begin; s8 *end; } Vec;
typedef struct { f32 *rec; } RecVec;
extern s32 func_00193B60(void);extern s32 func_001918C0(s32);extern void *D_002AD5A8(s32);
extern void func_003FA310(char *,const char *,s32);extern void func_001D4040(char *,const char *);
extern s32 func_001E4280(void);extern void func_001E3D10(s32,char *,s32);extern void func_001E33C8(s32,char *,s32);
extern s32 func_00192190(s32,s32);extern void *func_001FDE60(void);extern RecVec *func_001FDBA8(void *,void *);
extern f32 func_003F3E80(f32);extern void func_001E3EC0(s32,char *,s32);
extern char D_0040E818[],D_0040E820[],D_0044F040[],D_0044F088[],D_0044F0A0[],D_0044FAB0[],D_0046F8E0[];
void func_0017F6D0(Arg *arg0){char sp0[0x40];f32 fv[3];char sp50[0x10];s32 n,i,j; s32 *p,*q;
n=func_001918C0(func_00193B60());arg0->count=n;p=(s32*)D_002AD5A8(n<<2);i=n-1;q=p;
if(n!=0){do{*q=0;i--;q++;}while(i!=-1);}arg0->p10=p;
n=arg0->count;p=(s32*)D_002AD5A8(n<<2);i=n-1;q=p;if(n!=0){do{*q=0;i--;q++;}while(i!=-1);}arg0->p14=p;
n=arg0->count;p=(s32*)D_002AD5A8(n<<2);i=n-1;q=p;if(n!=0){do{*q=0;i--;q++;}while(i!=-1);}arg0->p18=p;
n=arg0->count;p=(s32*)D_002AD5A8(n<<2);i=n-1;q=p;if(n!=0){do{*q=0;i--;q++;}while(i!=-1);}arg0->p1C=p;
n=arg0->count;p=(s32*)D_002AD5A8(n<<2);i=n-1;q=p;if(n!=0){do{*q=0;i--;q++;}while(i!=-1);}arg0->p20=p;
if(arg0->count>0){j=0;do{
func_003FA310(sp0,D_0044F0A0,j);func_001D4040((char*)&arg0->p18[j],sp0);
func_001E3D10(func_001E4280(),(char*)&arg0->p18[j],0);func_001E33C8(func_001E4280(),(char*)&arg0->p18[j],0);
func_003FA310(sp0,D_0044F088,j);func_001D4040((char*)&arg0->p1C[j],sp0);
func_003FA310(sp0,D_0044F040,j);func_001D4040((char*)&arg0->p14[j],sp0);
func_003FA310(sp0,D_0044FAB0,j);func_001D4040((char*)&arg0->p10[j],sp0);
func_00193B60();if(func_00192190(func_00193B60(),j)==2)arg0->p20[j]=3;else arg0->p20[j]=0;j++;
}while(j<arg0->count);}
{void *a=func_001FDBA8(func_001FDE60(),&D_0040E818);RecVec *b=func_001FDBA8(func_001FDE60(),&D_0040E820);
if(a!=0&&b!=0){u32 bestIdx=(u32)-1;f32 best=60000.0f;f32 *r=b->rec;f32 *r2=r+16;Vec *va=(Vec*)a;
u32 cnt=(s32)((u32)((char*)va->end-(char*)va->begin)*0xCCCCCCCDu)>>4;
fv[0]=r[0];fv[1]=r2[1];fv[2]=r2[2];
if(cnt!=0){u32 k=0,off=0;do{f32 *pe=(f32*)((char*)va->begin+off);f32 *qe=pe+16;
f32 dx=fv[0]-pe[0],dy=fv[1]-qe[1],dz=fv[2]-qe[2];f32 sum=dx*dx+dy*dy+dz*dz;f32 d=func_003F3E80(sum);
if(d<best){best=d;bestIdx=k;}k++;off+=0x50;}while(k<cnt);}
func_001D4040(sp50,D_0046F8E0);func_001E3EC0(func_001E4280(),sp50,bestIdx);
func_001D4040(sp50,D_0046F8E0);func_001E33C8(func_001E4280(),sp50,0);}}}
