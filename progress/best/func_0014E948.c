extern u32 D_0040E618[];
extern char D_0044C680[], D_0044DCD8[];
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void func_0021E4F0(void *);
typedef struct {void **begin, **end, **cap;} Vec;
typedef struct {u32 x0,x1; void *vt; void *p[3]; u32 pad[4]; Vec v2c,v38,v44,v50,v5c,v68;} Obj;
static __inline__ void free_vec(Vec *v) {
 void **cap=v->cap; void **begin=v->begin; s32 n=cap-begin;
 if(n!=0) {s32 size=n<<2; if(size!=0) func_002B2028(begin);
 else {*(void **)begin=(void *)D_0040E618[-1]; D_0040E618[-1]=(u32)begin;}}
}
static __inline__ void free_vec8(Vec *v) {
 void **cap=v->cap; void **begin=v->begin; s32 n=cap-begin;
 if(n!=0) {s32 size=n<<3; if(size!=0) func_002B2028(begin);
 else {*(void **)begin=(void *)D_0040E618[-1]; D_0040E618[-1]=(u32)begin;}}
}
static __inline__ void destroy_vec4(Vec *v) {
 void **p;
 for(p=v->begin;p<v->end;++p) {}
 free_vec(v);
}
static __inline__ void destroy_vec8(Vec *v) {
 char *p;
 for(p=(char*)v->begin;p<(char*)v->end;p+=8) {}
 free_vec8(v);
}
void func_0014E948(Obj *a,s32 flags) {
 s32 i;
 void **p;
 a->vt=D_0044C680;
 p=&a->p[0];
 for(i=2;i>=0;i--){ if(*p) func_0021E4F0(*p); p++; }
 destroy_vec4(&a->v68);
 destroy_vec4(&a->v5c);
 destroy_vec4(&a->v50);
 destroy_vec4(&a->v44);
 free_vec(&a->v38);
 destroy_vec8(&a->v2c);
 a->vt=D_0044DCD8;
 if(flags&1) D_002AD390(a);
}
