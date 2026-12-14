typedef struct {float x,y,z,w;} S16;
typedef struct {s64 a,b;} __attribute__((packed)) P16;
typedef struct {S16 *b,*e,*c;} V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int),*func_003D2910(int),*func_00152D28(int);
extern void func_002B2028(void*);
extern void *func_00155FB0(S16*,S16*,S16*,int);
static inline S16* range(S16*a,S16*b,S16*c){return (S16*)func_00155FB0(a,b,c,0);}
static inline void copy16(S16*d,S16*s){*(P16*)d = *(P16*)s;}
static inline void copyf(S16*d,S16*s){d->x=s->x;d->y=s->y;d->z=s->z;d->w=s->w;}
static inline void construct(void*ptr,S16*s){if(ptr){S16*d=(S16*)ptr;copy16(d,s);}}
static inline void append(S16**p,S16*val){construct(*p,val);++*p;}
static inline S16 *backcopy(S16*first,S16*last,S16*result){int n=last-first;while(n>0){--result;--last;copyf(result,last);--n;}return result;}
static inline void* memalloc(int n){void*p=func_002B1FC0(n);if(!p)p=func_003D2910(n);return p;}
static inline S16* allocate(u32 n,int *bytes){S16*p;*bytes=n*16;if(n){if(*bytes){p=memalloc(*bytes);}else{u32*q=(u32*)D_0040E618[-1];if(!q)p=func_00152D28(0);else{u32 next=*q;p=(S16*)q;D_0040E618[-1]=next;}}}else{p=0;*bytes=0;}return p;}
static inline void dispose(S16*p,int n){if(n){if(n*16)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
void func_00155FF8(V*v,S16*pos,S16*val){
if(v->e!=v->c){S16 tmp;S16 *last=v->e;int n;if(last)copy16(last,last-1);v->e++;*(P16*)&tmp=*(P16*)val;backcopy(pos,v->e-2,v->e-1);copyf(pos,&tmp);}
else{u32 n=v->e-v->b;int bytes;S16 *p,*cur,*end,*q;n=n?n*2:1;p=allocate(n,&bytes);{S16* first=v->b;cur=range(first,pos,p);}append(&cur,val);end=range(pos,v->e,cur);for(q=v->b;q<v->e;q++){}dispose(v->b,v->c-v->b);v->b=p;v->e=end;v->c=(S16*)((char*)p+bytes);}
}
