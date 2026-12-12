extern s32 func_00151930(void*);
extern void func_00151A28(void*,u32,u32,void*,u32);
extern void func_003FA310(void*,void*,s32);
extern s32 func_003FA9B8(void*);
extern void func_002B2028(void*);
extern u32 D_0040E618[];
extern u32 D_0040E658[];
extern char D_00471298[];
extern char D_0044E918[];

static inline void initstr(u32*out,char*name){s32 var3; if(D_0040E658[3]!=0){
  var3=func_00151930(D_0040E658);
 } else {
  var3=(s32)D_0040E658+0x10;
  D_0040E658[2]=D_0040E658[2]+1;
 }
 *out=var3;
 func_00151A28(out,0,-1,name,func_003FA9B8(name));}

void *func_0018FAF0(void *arg0, void *arg1, s32 arg2)
{
    struct __attribute__((aligned(16))) {u32 value;} str;
    char text[256];
    u32 *t4;
    u32 val;
    s32 len;

    initstr(&str.value,D_00471298);
    func_003FA310(text,D_0044E918,arg2);
    len=func_003FA9B8(text);
    func_00151A28(&str.value,*(s32 *)((char *)str.value-0x10),0,text,len);

    val=str.value;
    t4=(u32*)val-4;
    if(t4[3]!=0){
        val=func_00151930(t4);
    } else {
        t4[2]=t4[2]+1;
    }
    *(u32*)arg0=val;

    t4=(u32*)str.value-4;
    t4[2]=t4[2]-1;
    if(t4[2]!=0) return arg0;
    if(t4[1]+0x10!=0){
        func_002B2028(t4);
    } else {
        u32 old=D_0040E618[-1];
        *(u32*)t4=old;
        D_0040E618[-1]=(u32)t4;
    }
    return arg0;
}
