#define A(p,o) ((char*)(p)+(o))
#define I32(p,o) (*(s32*)A(p,o))
#define F32(p,o) (*(f32*)A(p,o))
extern void func_002060F8(void *);
extern s32 func_001E4280(void);
extern void *func_001E37E8(s32, void *);
extern void *func_0017E620(void);
extern void func_001D4810(void *, void *, s32);
extern void func_002062A8(void *, void *);
extern s32 func_001E3650(s32, void *);
extern void func_001525D8(f32 *, f32 *, f32);
extern void *func_00206588(void *, void *, void *);
extern void func_002063A0(void *, f32 *, s32);
extern void func_00206338(void *, f32 *);
void func_00297808(void *arg0, void *arg1){
 void *eng, *lst, *tmp, *vt, *p;
 s16 off;
 f32 v[20];
 s32 n, i, count, idx, cached, nn, idx2;
 eng=*(void**)A(arg1,0x4C);
 if(!eng)return;
 func_002060F8(eng);
 lst=func_001E37E8(func_001E4280(),A(arg0,0x18));
 if(!lst)return;
 if(lst!=*(void**)A(arg0,0x34)){*(void**)A(arg0,0x34)=lst;I32(arg0,0x1C)=0;}
 if(I32(arg0,0xC)){
  tmp=*(void**)func_0017E620();
  vt=*(void**)A(tmp,0x20);
  func_001D4810(A(arg0,0),((void*(*)(void*,s32,s32))A(vt,0x24))(A(tmp,((s16*)vt)[0x10]),I32(arg0,0xC),0),0);
  func_002062A8(eng,A(arg0,0));
  cached=func_001E3650(func_001E4280(),A(arg0,0x14));
  for(i=0;i<20;i++)v[i]=0.0f;
  v[0]=1.0f;v[17]=1.0f;v[18]=1.0f;v[19]=1.0f;
  func_001525D8(v,v,F32(arg0,0x20));
  v[12]=F32(eng,0x50);v[17]=F32(eng,0x54);v[18]=F32(eng,0x58);
  F32(eng,0x20)=v[0];F32(A(eng,0x20),4)=v[1];F32(A(eng,0x20),8)=v[2];F32(A(eng,0x20),0xC)=v[3];
  F32(eng,0x30)=v[4];F32(A(eng,0x30),4)=v[5];F32(A(eng,0x30),8)=v[6];F32(A(eng,0x30),0xC)=v[7];
  F32(eng,0x40)=v[8];F32(A(eng,0x40),4)=v[9];F32(A(eng,0x40),8)=v[10];F32(A(eng,0x40),0xC)=v[11];
  F32(eng,0x50)=v[12];F32(A(eng,0x50),4)=v[13];F32(A(eng,0x50),8)=v[14];F32(A(eng,0x50),0xC)=v[15];
  if(func_00206588(eng,A(eng,0x50),A(eng,0x40))){
   p=func_00206588(eng,0,0);
   off=0x58; nn=I32(p,4)-I32(p,0); idx=off%nn;
   p=*(void**)A(I32(p,0)+idx*4,0);
   while(p && I32(p,4)!=off)p=*(void**)p;
   nn=0;
  }
  idx=I32(arg0,0x1C);
  if(cached<idx)I32(arg0,0x1C)=cached;
  if(cached>=idx+I32(arg0,0x10))I32(arg0,0x1C)=cached-I32(arg0,0x10)+1;
  if(I32(arg0,0x1C)<0)I32(arg0,0x1C)=0;
  count=(I32(lst,4)-I32(lst,0))>>2;
  if(count>0 && I32(arg0,0x10)>0){
   for(i=0;i<count && i<I32(arg0,0x10);i++){
    idx=I32(arg0,0x1C)+i;
    v[16]=0.0f;v[17]=0.0f;v[18]=0.0f;v[19]=0.0f;
    v[17]=(f32)((I32(arg0,0x10)-i-1)*(nn+I32(arg0,0x30)));
    func_002063A0(eng,v,I32(arg0,0x30));
    if(idx!=cached){v[16]=0.8f;v[17]=0.8f;v[18]=0.5f;v[19]=1.0f;}
    else {v[16]=1.0f;v[17]=1.0f;v[18]=1.0f;v[19]=1.0f;}
    func_00206338(eng,v);
    vt=*(void**)eng;
    ((void(*)(void*,s32,void*))A(vt,0x14))(A(eng,I32(vt,0x10)),*(s32*)A(I32(lst,0)+idx*4,0),A(vt,0x14));
   }
  }
 }
}
