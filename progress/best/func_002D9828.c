typedef struct { char *begin, *end, *cap; } Vec2;
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_003F93CC(void *, const void *, int);
extern u32 D_0040E618[];
static inline __attribute__((always_inline)) char *alloc2(int bytes){if(bytes){char*p=func_002B1FC0(bytes);if(p)return p;return func_003D2910(bytes);}else{char*p=(char*)D_0040E618[-1];if(!p)return func_00152D28(0);D_0040E618[-1]=*(int*)p;return p;}}
static inline __attribute__((always_inline)) void shift(char*first,char*last,char*dest){int n=((last-first)>>1)*2;func_003F93CC(dest-n,first,n);}
static inline __attribute__((always_inline)) void dealloc(char*p,int n){if(n){if(n*2)func_002B2028(p);else{*(int*)p=D_0040E618[-1];D_0040E618[-1]=(u32)p;}}}
void func_002D9828(Vec2*v,char*pos,u16*value){char *initial=v->end,*buf,*inend,*out,*newend,*old;int count,bytes,prefix,suffix,sz,t;
if(initial!=v->cap){if(initial)*(u16*)initial=*(u16*)(initial-2);inend=v->end;v->end=inend+2;t=*value;shift(pos,inend-2,inend);*(u16*)pos=(u16)t;return;}
count=(initial-v->begin)>>1;count=count?count*2:1;bytes=count*2;if(count)buf=alloc2(bytes);else{buf=0;bytes=0;}
old=v->begin;prefix=pos-old;out=buf+prefix;func_003F93CC(buf,old,(prefix>>1)*2);{char *r=0;if(out){*(u16*)out=*value;r=out;}out=r+2;}suffix=v->end-pos;newend=out+suffix;func_003F93CC(out,pos,(suffix>>1)*2);{char*d=v->begin;sz=(v->cap-d)>>1;dealloc(d,sz);}v->begin=buf;v->end=newend;v->cap=buf+bytes;}
