extern s32 func_00151930(void*);
extern void func_00151A28(void*,u32,u32,void*,u32);
extern void func_001539A0(void*,u32,u32,void*,u32,u32);
extern s32 func_003FA9B8(void*);
extern void func_002B2028(void*);
extern char D_004712A8[];
extern u32 D_0040E618[];
extern u32 D_0040E658[];

typedef struct __attribute__((aligned(16))) {u32 value;} Str;
typedef struct { s32 len; s32 cap; s32 refcount; s32 fieldC; } Hdr;

static inline void initstr(u32*out,char*name){s32 var3;if(D_0040E658[3]!=0){
  var3=func_00151930(D_0040E658);
 } else {
  var3=(s32)D_0040E658+0x10;
  D_0040E658[2]=D_0040E658[2]+1;
 }
 *out=var3;
 func_00151A28(out,0,-1,name,func_003FA9B8(name));}

void *func_0018FC48(void **out,s32 arg1,void *arg2){
 Str str;
 Hdr *h;
 u32 *p;
 s32 t;
 initstr(&str.value,D_004712A8);
 func_001539A0(&str.value,*(u32*)(str.value-0x10),0,arg2,0,-1);
 p=(u32*)str.value;
 h=(Hdr*)(p-4);
 if(h->fieldC!=0){
  t=func_00151930(h);
 } else {
  h->refcount=h->refcount+1;
  t=(s32)p;
 }
 *out=t;
 h=(Hdr*)((u32*)str.value-4);
 h->refcount=h->refcount-1;
 if(h->refcount!=0)return out;
 if(h->cap+0x10!=0){
  func_002B2028(h);
 } else {
  *(u32*)h=D_0040E618[-1];
  D_0040E618[-1]=(u32)h;
 }
 return out;
}
