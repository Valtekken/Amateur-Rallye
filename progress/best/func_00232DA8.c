typedef struct {float x,y,z;} V;
extern float func_001CF4C0(V*);
extern float D_004265E4,D_00478468;
static __inline__ void norm(V *v){
 float n=func_001CF4C0(v);
 if(n<D_00478468){v->x=0;v->y=0;v->z=0;}else{v->x/=n;v->y/=n;v->z/=n;}
}
int func_00232DA8(int unused,V *a,V *b,V *c){
 V x,y,z; float t,p,q,r;
 x.x=a->x-b->x; x.y=a->y-b->y; x.z=a->z-b->z; norm(&x);
 y.x=a->x-c->x; y.y=a->y-c->y; y.z=a->z-c->z; norm(&y);
 z.x=b->x-c->x; z.y=b->y-c->y; z.z=b->z-c->z; norm(&z);
 p=__builtin_fabsf(x.x*y.x+x.y*y.y+x.z*y.z);q=__builtin_fabsf(x.x*z.x+x.y*z.y+x.z*z.z);r=__builtin_fabsf(y.x*z.x+y.y*z.y+y.z*z.z);
 t=1.0f-D_004265E4;
 return t<p && t<q && t<r;
}
