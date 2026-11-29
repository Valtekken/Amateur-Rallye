#define A(p,o) ((char*)(p)+(o))
#define I32(p,o) (*(s32*)A(p,o))
extern void func_0011E650(s32,s32,s32), func_0011DFB8(s32), func_0011E278(s32,s32);
extern s32 func_0011E528(s32), func_001E3598(s32,void*), func_001E3650(s32,void*), func_001E4280(void);
extern s32 func_0011E2B8(s32,s32);
extern void func_001D4040(void*,const char*), func_001E3EC0(s32,void*,s32), func_001E33C8(s32,void*,s32);
extern void func_0012E858(void), func_0012F790(void*,s32), func_0012FB30(void*,s32), func_0012FB78(void*,s32);
extern s32 func_00297500(void), func_002971B0(s32);
extern s32 D_0040E4F4;
extern char D_00446670[], D_004497D0[], D_004497F0[], D_00449848[], D_00449870[], D_00449898[], D_004498C0[], D_004498E0[];
void func_0012F310(void *arg0){
 char sp[16];s32 cfg,v;
 func_0011E650(I32(arg0,0x28),3,0);func_0011DFB8(I32(arg0,0x28));
 if(func_0011E528(I32(arg0,0x28))==0){
  cfg=func_001E4280();func_001D4040(sp,D_00446670);
  if(func_001E3598(cfg,sp))func_0011E650(I32(arg0,0x28),5,0);else func_0011E650(I32(arg0,0x28),3,0);
  cfg=func_001E4280();func_001D4040(sp,D_00449870);I32(arg0,0x10)=func_001E3650(cfg,sp);
  cfg=func_001E4280();func_001D4040(sp,D_00449848);I32(arg0,0xC)=func_001E3650(cfg,sp);
  cfg=func_001E4280();func_001D4040(sp,D_00449898);I32(arg0,0x14)=func_001E3650(cfg,sp);
  if(D_0040E4F4){v=D_0040E4F4-1;D_0040E4F4=v;if(v==0)func_0012E858();}
  v=func_0011E2B8(I32(arg0,0x28),1);
  switch(v){
  case -3:
   cfg=func_001E4280();func_001D4040(sp,D_004497D0);func_001E3EC0(cfg,sp,I32(arg0,0x20));
   cfg=func_001E4280();func_001D4040(sp,D_004498C0);func_001E3EC0(cfg,sp,I32(arg0,0x24));
   cfg=func_001E4280();func_001D4040(sp,D_004497F0);func_001E3EC0(cfg,sp,I32(arg0,0x18));
   cfg=func_001E4280();func_001D4040(sp,D_004498E0);func_001E3EC0(cfg,sp,I32(arg0,0x1C));
   goto done;
  case 1:case 2:case 3:
   if(I32(arg0,0xC)){
    cfg=func_001E4280();func_001D4040(sp,D_004498C0);func_001E3EC0(cfg,sp,I32(arg0,0x10));
    cfg=func_001E4280();func_001D4040(sp,D_004498C0);func_001E33C8(cfg,sp,0);
    cfg=func_001E4280();func_001D4040(sp,D_004498E0);func_001E3EC0(cfg,sp,I32(arg0,0x14)==0);
    cfg=func_001E4280();func_001D4040(sp,D_004498E0);func_001E33C8(cfg,sp,0);
   }else{
    cfg=func_001E4280();func_001D4040(sp,D_004497D0);func_001E3EC0(cfg,sp,I32(arg0,0x10));
    cfg=func_001E4280();func_001D4040(sp,D_004497D0);func_001E33C8(cfg,sp,0);
    cfg=func_001E4280();func_001D4040(sp,D_004497F0);func_001E3EC0(cfg,sp,I32(arg0,0x14)==0);
    cfg=func_001E4280();func_001D4040(sp,D_004497F0);func_001E33C8(cfg,sp,0);
   }
   goto done;
  case -5:
   if(func_002971B0(func_00297500())==1)func_0012F790(arg0,1);
   else if(func_002971B0(func_00297500())==2)func_0012FB30(arg0,1);
   else func_0012FB78(arg0,1);
   return;
  case -4:
   if(func_002971B0(func_00297500())==1)func_0012F790(arg0,0);
   else if(func_002971B0(func_00297500())==2)func_0012FB30(arg0,0);
   else func_0012FB78(arg0,0);
   return;
  }
 done:
  func_0011E278(I32(arg0,0x28),0xC);func_0012E858();
 }
}
