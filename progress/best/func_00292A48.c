#define A(p,o) ((char*)(p)+(o))
#define I32(p,o) (*(s32*)A(p,o))
#define U32(p,o) (*(u32*)A(p,o))
#define I8(p,o) (*(s8*)A(p,o))
#define F32(p,o) (*(f32*)A(p,o))
#define I64(p,o) (*(s64*)A(p,o))
extern void *D_002AD408(unsigned);
extern void *func_0021E290(void *);
extern void func_0021E740(void *, s8);
extern void func_00262F88(void *, void *);
extern void func_0021E748(void *, void *);
extern void *func_00205BF8(void *);
extern void func_002062A8(void *, void *);
extern void func_00205CE0(void *, s32);
extern void func_0021E540(void *, void *);
extern s32 *func_001FC760(void);
extern void *func_001FC4C0(void *, void *);
extern void func_0021E620(void *, s32, void *);
void *func_00292A48(void *src){
 void *obj, *sub, *o2, *r;
 s32 d4, t, f44, f40, low, n, i, ctx;
 u64 m5, m6, m7;
 void **list, **vt;
 obj=func_0021E290(D_002AD408(0x7C));
 func_0021E740(obj,I8(src,0xD0));
 d4=I32(src,0xD4);
 if(d4>=0)I32(obj,0x74)=d4; else I32(obj,0x74)=0;
 sub=*(void**)A(obj,0x50);
 func_00262F88(sub,A(src,0x2C));
 func_0021E748(obj,A(src,0x20));
 I8(obj,0x6C)=I8(src,0xD1);
 F32(sub,0x20)=F32(src,0x50);F32(sub,0x24)=F32(src,0x54);F32(sub,0x28)=F32(src,0x58);
 F32(sub,0x30)=F32(src,0x60);F32(sub,0x34)=F32(src,0x64);F32(sub,0x38)=F32(src,0x68);
 F32(sub,0x40)=F32(src,0x70);F32(sub,0x44)=F32(src,0x74);F32(sub,0x48)=F32(src,0x78);
 F32(sub,0x50)=F32(src,0x80);F32(sub,0x54)=F32(src,0x84);F32(sub,0x58)=F32(src,0x88);
 t=(U32(src,0x3C)>>5)&1;
 I32(obj,0x58)=t?-1:0;
 I32(obj,0x0)=(I32(obj,0x0)&-2)|((U32(src,0x3C)>>1)&1);
 I32(sub,0x60)=(I32(src,0x44)&1)?1:0;
 m5=((u64)0xBFFFFFFFu<<4)|0xF; m6=((u64)0xBFFFFFFFu<<2)|3; m7=((u64)0xBFFFFFFFu<<3)|7;
 f44=U32(src,0x44);
 I64(sub,0x70)=(I64(sub,0x70)&m5)|((u64)((f44>>2)&1)<<34);
 I64(sub,0x70)=(I64(sub,0x70)&m6)|((u64)((f44>>3)&1)<<32);
 I64(sub,0x70)=(I64(sub,0x70)&m7)|((u64)((f44>>4)&1)<<33);
 if(I32(src,0x28)==1){
  o2=func_00205BF8(D_002AD408(0x90));
  func_002062A8(o2,A(src,0x30));
  func_00205CE0(o2,I32(src,0x38));
  F32(o2,0x20)=F32(src,0x90);F32(o2,0x24)=F32(src,0x94);F32(o2,0x28)=F32(src,0x98);
  F32(o2,0x30)=F32(src,0xA0);F32(o2,0x34)=F32(src,0xA4);F32(o2,0x38)=F32(src,0xA8);
  F32(o2,0x40)=F32(src,0xB0);F32(o2,0x44)=F32(src,0xB4);F32(o2,0x48)=F32(src,0xB8);
  F32(o2,0x50)=F32(src,0xC0);F32(o2,0x54)=F32(src,0xC4);F32(o2,0x58)=F32(src,0xC8);
  f40=U32(src,0x40);
  I64(o2,0x78)=(I64(o2,0x78)&~((u64)4))|((u64)((f40>>2)&1)*4);
  I64(o2,0x78)=(I64(o2,0x78)&~((u64)1))|((u64)((f40>>3)&1));
  I64(o2,0x78)=(I64(o2,0x78)&~((u64)2))|((u64)((f40>>4)&1)*2);
  low=f40&1;
  if(low!=I32(src,0x28))I32(o2,0x64)=0;
  else if((f40>>6)&1)I32(o2,0x64)=2;
  else I32(o2,0x64)=low;
  I32(o2,0x88)=I32(o2,0x88)+1;
  func_0021E540(obj,o2);
 }
 list=func_001FC760();
 ctx=list[0];
 for(i=0;i<4;i++){
  if(I32(src,0)){
   r=func_001FC4C0((void*)ctx,src);
   if(r){
    n=I32(src,4);
    if(n){
     vt=*(void***)A(r,8);
     ((void(*)(void*,void*,s32))A(vt,0x24))((void*)A(r,((s16*)vt)[0x10]),obj,n);
    }
    func_0021E620(obj,i,r);
   }
  }
  src=A(src,8);
 }
 return obj;
}
