typedef struct { s32 x, y; } V2;
typedef struct { s32 w; V2 v; } G;
typedef struct { s32 f0, f4, f8, fC; G g1, g2, g3; } E;
typedef struct { E *b, *e, *c; } Vec;

extern E *func_00152D28(unsigned);
extern E *func_00210F50(E *, E *, E *, s32);
extern void *func_002B1FC0(unsigned);
extern void func_002B2028(void *);
extern void *func_003D2910(unsigned);
extern u32 D_0040E618[];

static inline void *raw(unsigned size){void *r=func_002B1FC0(size);if(r==0)return func_003D2910(size);return r;}
static inline E *zeroalloc(void){E *p=(E*)D_0040E618[-1];if(p==0)return func_00152D28(0);D_0040E618[-1]=*(u32*)p;return p;}
static inline E *alloc(unsigned n){unsigned size;E *p;if(n){size=n*0x34;if(size){p=raw(size);}else{p=zeroalloc();}}else p=0;return p;}
static inline void destroy(E *p,E *end){while(p<end)++p;}
static inline void freev(E *p,unsigned n){if(n){unsigned size=n*0x34;if(size)func_002B2028(p);else{*(u32*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
static inline void cp(E *d,E *s){
    G *s1=&s->g1,*s2=&s->g2,*s3=&s->g3;
    G *d1=&d->g1,*d2=&d->g2,*d3=&d->g3;
    d->f0=s->f0; d->f4=s->f4; d->f8=s->f8; d->fC=s->fC;
    d1->w=s1->w; d2->w=s2->w; d3->w=s3->w;
    d1->v.x=s1->v.x; d1->v.y=s1->v.y;
    d2->v.x=s2->v.x; d2->v.y=s2->v.y;
    d3->v.x=s3->v.x; d3->v.y=s3->v.y;
}
static inline void shift(E *src,E *dst,s32 n){
    char *s=(char*)src+40;
    char *d=(char*)dst+40;
    while(n-- > 0){
        s-=52; d-=52;
        *(s32*)(d-40)=*(s32*)(s-40);
        *(s32*)(d-36)=*(s32*)(s-36);
        *(s32*)(d-32)=*(s32*)(s-32);
        *(s32*)(d-28)=*(s32*)(s-28);
        *(s32*)(d-24)=*(s32*)(s-24);
        *(s32*)(d-20)=*(s32*)(s-20);
        *(s32*)(d-16)=*(s32*)(s-16);
        *(s32*)(d-12)=*(s32*)(s-12);
        *(s32*)(d-8)=*(s32*)(s-8);
        *(s32*)(d-4)=*(s32*)(s-4);
        *(s32*)(d+0)=*(s32*)(s+0);
        *(s32*)(d+4)=*(s32*)(s+4);
        *(s32*)(d+8)=*(s32*)(s+8);
    }
}

void func_00270548(Vec *a,E *pos,E *value){
    E *end;
    E *p,*t,*t2;
    E tmp;
    s32 n,n2;
    if(a->e!=a->c){
        if(a->e!=0)cp(a->e,a->e-1);
        end=a->e;
        a->e=end+1;
        n=(end-1)-pos;
        cp(&tmp,value);
        if(n>0)shift(end-1,end,n);
        cp(pos,&tmp);
    } else {
        n=a->e-a->b;
        n2=n?n*2:1;
        p=alloc(n2);
        t=func_00210F50(a->b,pos,p,0);
        if(t!=0)cp(t,value);
        t2=func_00210F50(pos,a->e,t+1,0);
        destroy(a->b,a->e);
        freev(a->b,(unsigned)(a->c-a->b));
        a->e=t2;
        a->b=p;
        a->c=p+n2;
    }
}
