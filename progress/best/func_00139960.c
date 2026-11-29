extern void *D_002AD408(int),*func_0011DA70(void *,int),*func_0017E620(void); extern volatile unsigned char func_001D2458(void *,const char *); extern void func_001D4040(void *,const char *),func_001E3FE0(int,void *,void *),D_002AD390(void *),func_003F9698(const char *,const char *,int),func_00110238(int,int); extern int func_00110430(void); extern int D_0040E588[]; extern char D_00444878[],D_00445BF0[],D_00445C10[],D_00445C30[],D_00445C50[],D_0044ADD0[],D_0044ADF0[],D_0044AE48[],D_0044AE98[],D_0044AEB8[],D_0044AEE0[],D_0044AF00[],D_0044AF20[];
#define SETEMPTY(key,buf) do {h=func_001E4280();func_001D2458(sp0,key);func_001D2458(buf,D_00444878);func_001E3FE0(h,sp0,buf);D_002AD390(*(void **)buf);D_002AD390(*(void **)sp0);}while(0)
#define SETTEXT(key,buf,id,n) do {h=func_001E4280();func_001D2458(sp0,key);ob=func_0017E620();vt=*(int **)ob;str=(*(char *(**)(void *,int,int))((char *)vt+0x2c))((char *)ob+*(short *)((char *)vt+0x28),id,n);func_001D2458(buf,str);func_001E3FE0(h,sp0,buf);D_002AD390(*(void **)buf);D_002AD390(*(void **)sp0);}while(0)
#define GET(key,out) do {h=func_001E4280();func_001D4040(sp0,key);out=func_001E3650(h,(int)sp0);}while(0)
void func_00139960(register void *a){int sp0[4],sp10[4],sp20[4],sp30[4],sp40[4],sp50[4],sp60[4],sp70[4]; register int h,n;void *ob;int *vt;char *str;
*(void **)((char *)a+12)=func_0011DA70(D_002AD408(16),0x2b);
GET(D_00445C50,n); SETTEXT(D_0044ADD0,sp10,0x2b,D_0040E588[n]);
func_003F9698(D_0044ADF0,D_0044AE48,0x6e);
GET(D_00445BF0,n);
if(n<0){SETEMPTY(D_0044AE98,sp20);SETEMPTY(D_0044AEB8,sp30);}else{SETTEXT(D_0044AE98,sp40,0x2a,3);SETTEXT(D_0044AEB8,sp50,0x35,n);}
GET(D_00445C10,n);
if(n==-1){SETEMPTY(D_0044AEE0,sp60);SETEMPTY(D_0044AF00,sp70);}else{SETTEXT(D_0044AEE0,sp10,0x2a,5);SETTEXT(D_0044AF00,sp10,0x2a,n);}
GET(D_00445C30,n);
if(n==-1){SETEMPTY(D_0044AF20,sp10);}else{SETTEXT(D_0044AF20,sp10,0x2a,n);}
func_00110238(func_00110430(),0x28);
}
