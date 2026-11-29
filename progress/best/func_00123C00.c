typedef struct {void **begin,**end,**cap;} V;
extern void *D_002AD408(int),*func_0011DA70(void *,int),*func_0017E620(void);extern int func_00297500(void);extern volatile unsigned char func_001D2458(void *,const char *);extern void func_00297398(int,int),func_001D2488(void *,void *),func_001535C8(V *,void *,void *),D_002AD390(void *),func_001D4040(void *,const char *),func_001E4040(int,void *,void *),func_001E3EC0(int,void *,int),func_001D2900(void *,const char *),func_001D2CD8(void *,const char *),func_001E3FE0(int,void *,void *),func_001E3D10(int,void *,int);
extern char D_00445758[],D_00445770[],D_00446670[],D_00448068[],D_00448090[],D_004480A8[],D_004480C8[],D_004480F0[],D_00448110[],D_00448138[],D_00448158[],D_00448160[],D_00448188[],D_00448190[];
#define TEXT(id,n) (ob=func_0017E620(),vt=*(int **)ob,(*(char *(**)(void *,int,int))((char *)vt+0x2c))((char *)ob+*(short *)((char *)vt+0x28),id,n))
#define PUSH(id,n) do {ob=func_0017E620();vt=*(int **)ob;func_001D2458(sp0,(*(char *(**)(void *,int,int))((char *)vt+0x2c))((char *)ob+*(short *)((char *)vt+0x28),id,n));if(v->end!=v->cap){if(v->end)func_001D2488(v->end,sp0);v->end++;}else func_001535C8(v,v->end,sp0);D_002AD390(*(void **)sp0);}while(0)
#define LIST(id,n1,n2,key,setting,out) do {v=D_002AD408(12);v->begin=0;v->end=0;v->cap=0;PUSH(id,n1);PUSH(id,n2);h=func_001E4280();func_001D4040(sp0,key);func_001E4040(h,sp0,v);h=func_001E4280();func_001D4040(sp0,setting);val=func_001E3650(h,(int)sp0);h=func_001E4280();func_001D4040(sp0,out);func_001E3EC0(h,sp0,val);}while(0)
void func_00123C00(void *a){int sp0[4],sp10[4],h,val;void *ob;int *vt;V *v;
*(void **)((char *)a+12)=func_0011DA70(D_002AD408(16),14);func_00297398(func_00297500(),1);
LIST(14,5,6,D_00448068,D_00448090,D_004480A8);
LIST(7,15,16,D_004480C8,D_00445758,D_004480F0);
LIST(7,15,16,D_00448110,D_00445770,D_00448138);
func_001D2458(sp0,TEXT(7,13));func_001D2900(sp0,D_00448158);h=func_001E4280();func_001D2458(sp10,D_00448160);func_001E3FE0(h,sp10,sp0);D_002AD390(*(void **)sp10);
func_001D2CD8(sp0,TEXT(7,13));func_001D2900(sp0,D_00448188);h=func_001E4280();func_001D2458(sp10,D_00448190);func_001E3FE0(h,sp10,sp0);D_002AD390(*(void **)sp10);
h=func_001E4280();func_001D4040(sp10,D_00446670);func_001E3D10(h,sp10,0);D_002AD390(*(void **)sp0);
}
