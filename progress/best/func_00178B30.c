extern float D_00426030[];
extern char D_0044F040[],D_0044FD28[],D_0044FD40[],D_0044FD50[],D_0044FD60[],D_0044FD88[],D_0044FDB0[],D_0044FDD8[];
extern void *D_002AD408(int);
extern void func_0026BB48(void *);
extern void *func_0026B818(void *,int,void *);
extern void *func_0019E8A8(void *,int);
extern void func_001D4040(void *,const char *);
extern void func_001E3D10(int,void *,int);
extern void func_003FA310(char *,const char *,int);
typedef struct { int a[7],skip,b[5],skip2[3]; float m[16]; int n[18]; } Obj;
Obj *func_00178B30(Obj *p,int id,int arg) {
 int settings[13]; char buf[16], tmp[64]; int v;
 int *a=p->a;  void *q0=&p->n[8],*q1=&p->n[9],*q2=&p->n[10],*q3=&p->n[11],*q4=&p->n[13],*q6=&p->n[12];
 a[0]=0;a[1]=0;a[2]=0;a[3]=0;a[4]=0;a[5]=0;a[6]=0;
 p->b[0]=0;p->b[1]=0;p->b[2]=0;p->b[3]=0;p->b[4]=0;

 { float *d=p->m+0, *v=D_00426030+0; d[0]=v[0]; d[1]=v[1]; d[2]=v[2]; d[3]=v[3]; }
 { float *d=p->m+4, *v=D_00426030+4; d[0]=v[0]; d[1]=v[1]; d[2]=v[2]; d[3]=v[3]; }
 { float *d=p->m+8, *v=D_00426030+8; d[0]=v[0]; d[1]=v[1]; d[2]=v[2]; d[3]=v[3]; }
 { float *d=p->m+12, *v=D_00426030+12; d[0]=v[0]; d[1]=v[1]; d[2]=v[2]; d[3]=v[3]; }

 p->n[0]=0;p->n[1]=0;p->n[8]=0;p->n[9]=0;p->n[10]=0;p->n[11]=0;p->n[12]=0;p->n[13]=0;p->n[14]=0;p->n[15]=0;p->n[16]=0;p->n[17]=0; p->n[3]=-1;
 func_0026BB48(settings);
 settings[5]=2;settings[3]=1;settings[2]=2;settings[0]=2;settings[1]=2;settings[11]=2;settings[4]=2;settings[8]=1;settings[9]=1;settings[10]=1;settings[12]=0;settings[6]=0;settings[7]=0;
 p->n[6]=(int)func_0026B818(D_002AD408(0xe0),id,settings);
 p->n[7]=(int)func_0019E8A8(D_002AD408(0x14),arg);
 v=func_001E4280(); func_001D4040(buf,D_0044FD28); func_001E3D10(v,buf,0);
 func_003FA310(tmp,D_0044FD40,id);func_001D4040(q0,tmp);
 func_003FA310(tmp,D_0044FD50,id);func_001D4040(q1,tmp);
 func_003FA310(tmp,D_0044FD60,id);func_001D4040(q2,tmp);
 func_003FA310(tmp,D_0044FD88,id);func_001D4040(q3,tmp);
 func_003FA310(tmp,D_0044FDB0,id);func_001D4040(q4,tmp);
 func_003FA310(tmp,D_0044FDD8,id);func_001D4040(&p->n[14],tmp);
 func_003FA310(tmp,D_0044F040,id);func_001D4040(q6,tmp);
 p->n[2]=id;return p;
}
