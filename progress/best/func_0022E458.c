typedef struct {float x,y,z;} V;
typedef struct {V *begin,*end,*cap;} Vec;
typedef struct {int refs; char *vt; int count,unused; V *data;} Ref;
extern float D_004265E4;
extern u32 D_0040E618[];
extern void *D_002AD408(int);
extern Ref *func_00258688(void *,int,int);
extern void func_00258F20(Ref *,int,V *),func_00271AD0(Vec *,V *,V *),func_002B2028(void *);
static inline void release(Ref *r){if(r && --r->refs==0){char *vt=r->vt;((void (*)(void *,int))*(void **)(vt+12))((char *)r+*(short *)(vt+8),3);}}
Ref **func_0022E458(Ref **out,int unused,Ref **in){
 Vec v; volatile Ref *r; Ref *src; int count,i,j,n,found; V *data,*p,*q;float x,y,z;
 v.begin=0;v.end=0;v.cap=0;src=*in; count=src->count;data=src->data;
 for(i=0;i<count;i++){p=data+i; n=(int)((unsigned)((char *)v.end-(char *)v.begin)*0xaaaaaaabU)>>2;found=0;q=v.begin;
 for(j=0;j<n;j++,q++){x=p->x-q->x;y=p->y-q->y;z=p->z-q->z;if(x*x+y*y+z*z<D_004265E4*D_004265E4)found=1;}
 if(!found){if(v.end!=v.cap){if(v.end){v.end->x=p->x;v.end->y=p->y;v.end->z=p->z;}v.end++;}else func_00271AD0(&v,v.end,p);}}
 n=(int)((unsigned)((char *)v.end-(char *)v.begin)*0xaaaaaaabU)>>2;
 r=func_00258688(D_002AD408(28),n,0);if(r)r->refs++;
 for(i=0;i<n;i++)func_00258F20(r,i,v.begin+i);
 *out=r;if(r)r->refs++;release(r);
 if(v.begin<v.end){q=v.begin; do {q++;}while(q<v.end);}
 {V *cap=v.cap,*begin=v.begin;int size=(int)((unsigned)((char *)cap-(char *)begin)*0xaaaaaaabU)>>2;
 if(size){if(size*12)func_002B2028(begin);else{*(u32 *)begin=D_0040E618[-1];D_0040E618[-1]=(u32)begin;}}}
 release(*in);return out;
}
