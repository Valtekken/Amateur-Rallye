typedef struct { void **begin, **end, **cap; } Vec;
extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern int func_0011DA70(void *,int);
extern void func_00140910(void *);
extern void func_001535C8(Vec *,void **,void *);
extern void *func_0017E620(void);
extern volatile unsigned char func_001D2458(void *,const char *);
extern void func_001D2488(void *,void *);
extern volatile unsigned char func_001D4040(void *,const char *);
extern void func_001E3D10(int,void *,int),func_001E3EC0(int,void *,int),func_001E4040(int,void *,void *);
extern int func_00297500(void);
extern void func_00297398(int,int);
extern char D_00445AF8[],D_0044BA28[],D_0044BA58[],D_0044BA80[],D_0044BAB0[],D_0044BAD0[];
#define ADD(a,b) do { void *obj=func_0017E620(); void *vt=*(void **)obj; char *(*fn)(void *,int,int)=*(char *(**)(void *,int,int))((char *)vt+0x2c); func_001D2458(buf,fn((char *)obj+*(s16 *)((char *)vt+0x28),a,b)); if(v->end!=v->cap) { if(v->end) func_001D2488(v->end,buf); v->end++; } else func_001535C8(v,v->end,buf); D_002AD390(*(void **)buf); } while(0)
#define NEW() do {v=D_002AD408(12); v->begin=0; v->end=0; v->cap=0;}while(0)
#define KEY(k,call,x) do { n=func_001E4280(); func_001D4040(buf,k); call(n,buf,x); }while(0)
void func_001401B0(void *arg) {
 char buf[4]; Vec *v; int n;
 *(int *)((char *)arg+12)=func_0011DA70(D_002AD408(16),47);
 func_00297398(func_00297500(),1);
 NEW(); ADD(7,13); ADD(7,1);
 KEY(D_0044BA28,func_001E4040,v); KEY(D_0044BA58,func_001E3EC0,0);
 NEW(); ADD(7,15); ADD(7,16);
 KEY(D_0044BA80,func_001E4040,v);
 func_00140910(arg);
 KEY(D_00445AF8,func_001E3D10,1);
 NEW(); ADD(85,3); ADD(85,4);
 KEY(D_0044BAB0,func_001E4040,v); KEY(D_0044BAD0,func_001E3EC0,1);
}
