#define F(p,t,o) (*(t*)((char*)(p)+(o)))
typedef void(*DF)(void*,int);
extern void *D_002AD408(int);
extern int func_001DC9E0(void*);
extern void func_001DCBE0(void*);
extern void func_001DDBD0(void*);
extern void func_001DDC00(void*,int);
extern char *func_001DDC60(void*,const char*);
extern int *func_003C5698(void*,int,int,int,int,int);
extern int *func_003C64D0(void*,int,int,int,int,int);
extern void func_003F9698(const char*,...);
extern char D_00486998[],D_004869B8[],D_004869C8[];
static inline void destroy(char*p){char*t=F(p,char*,4);F(t,DF,12)(p+F(t,short,8),3);}
void func_00376658(char*p){
  int loader[4];
  char*name,*image;
  u32 w,h;
  int a,b;
  int*created,*old;
  void*mem;
  int iw,id,ih,flag,mode;
  if(!F(p,void*,0)){
    image=p+4;
    func_001DDBD0(loader);
    image=func_001DDC60(loader,image);
    name=p+4;
    if(!image){ func_003F9698(D_00486998,name); image=func_001DDC60(loader,D_004869B8); }
    w=F(image,u32,12); h=F(image,u32,16);
    a=0; while((u32)(1<<a)<w) a++;
    if(w==(1<<a)){ b=0; while((u32)(1<<b)<h) b++; if(h!=(1<<b)) goto bad; }
    else { bad: func_003F9698(D_004869C8,name); if(image) destroy(image); image=func_001DDC60(loader,name); }
    if(!F(p,int,280) && func_001DC9E0(image)) F(p,int,280)=1;
    func_001DCBE0(image);
    if(F(p,int,280)){
      mem=D_002AD408(456); iw=F(image,int,12); id=F(image,int,8); ih=F(image,int,16); flag=F(p,int,284); mode=F(p,int,292);
      created=func_003C64D0(mem,id,iw,ih,flag,mode);
    } else {
      mem=D_002AD408(456); iw=F(image,int,12); id=F(image,int,8); ih=F(image,int,16); flag=F(p,int,284); mode=F(p,int,292);
      created=func_003C5698(mem,id,iw,ih,flag,mode);
    }
    old=F(p,int*,0);
    if(old!=created){ if(old){ if(--*old==0) destroy((char*)old); } F(p,int*,0)=created; if(created) ++*created; }
    if(image) destroy(image);
    func_001DDC00(loader,2);
  }
}
