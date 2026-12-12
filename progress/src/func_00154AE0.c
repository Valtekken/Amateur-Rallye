typedef struct{float x,y,z;} V3;
typedef struct{s32 a;V3 b;float c,d;s32 e;u8 f;u8 pad[3];} R;
typedef struct{R *b,*e,*c;} Vec;
extern u32 D_0040E618[];extern void *func_002B1FC0(u32),*func_003D2910(u32),*func_00152D28(u32);extern void func_002B2028(void*);
extern R *func_00154A60(R*,R*,R*,s32);
static inline void vcopy(V3*d,const V3*s){d->x=s->x;d->y=s->y;d->z=s->z;}
static inline void copy(R*d,const R*s){d->a=s->a;vcopy(&d->b,&s->b);d->c=s->c;d->d=s->d;d->e=s->e;d->f=s->f;}
static inline void construct(void*ptr,const R*s){if(ptr){R*d=(R*)ptr;copy(d,s);}}
static inline void append(R**p,R*val){construct(*p,val);++*p;}
static inline R *backcopy(R*first,R*last,R*result){int n=last-first;while(n>0){--result;--last;copy(result,last);--n;}return result;}
static inline R* range(R*a,R*b,R*c){return func_00154A60(a,b,c,0);}
static inline void* memalloc(int n){void*p=func_002B1FC0(n);if(!p)p=func_003D2910(n);return p;}
static inline R* allocate(u32 n,int *bytes){R*p;*bytes=n*32;if(n){if(*bytes){p=(R*)memalloc(*bytes);}else{u32*q=(u32*)D_0040E618[-1];if(!q)p=(R*)func_00152D28(0);else{u32 next=*q;p=(R*)q;D_0040E618[-1]=next;}}}else{p=0;*bytes=0;}return p;}
static inline void dispose(R*p,int n){if(n){if(n*32)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
void func_00154AE0(Vec*v,R*pos,R*value){
if(v->e!=v->c){R tmp;R *last=v->e,*dst,*src;int n;construct(last,last-1);v->e++;copy(&tmp,value);backcopy(pos,v->e-2,v->e-1);copy(pos,&tmp);}
else{u32 n=v->e-v->b;int bytes;R *p,*cur,*end,*q;n=n?n*2:1;p=allocate(n,&bytes);cur=range(v->b,pos,p);append(&cur,value);end=range(pos,v->e,cur);for(q=v->b;q<v->e;q++){}dispose(v->b,v->c-v->b);v->b=p;v->e=end;v->c=(R*)((char*)p+bytes);}
}
