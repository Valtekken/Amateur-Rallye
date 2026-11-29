typedef struct {int id;float v[7];} Rec;typedef struct {int pad[2];float *begin,*end,*cap;Rec *a,*ae,*ac,*b,*be,*bc;} Obj;
extern void func_003F93CC(void*,void*,int),func_001C64B0(void*,void*,void*);extern void *func_001E3820(int,void*,void*);extern char D_0040E698[];extern float func_003F3E80(float);
#define F(p,o) (*(float*)((char*)(p)+(o)))
void func_00166198(Obj *o){unsigned i,j;float zero=0;float *old=o->end;func_003F93CC(o->begin,old,0);o->end-=old-o->begin;
for(i=0;i<(unsigned)(o->ae-o->a);i++){if(o->end!=o->cap){if(o->end)*o->end=zero;o->end++;}else func_001C64B0(&o->begin,o->end,&zero);}
for(i=0;i<(unsigned)(o->be-o->b);i++)for(j=0;j<(unsigned)(o->ae-o->a);j++){Rec a,b; int k; Rec *ap=&o->b[i], *bp=&o->a[j]; a.id=ap->id; b.id=bp->id; a.v[0]=ap->v[0];a.v[1]=ap->v[1];a.v[2]=ap->v[2];a.v[3]=ap->v[3];a.v[4]=ap->v[4];a.v[5]=ap->v[5];a.v[6]=ap->v[6];b.v[0]=bp->v[0];b.v[1]=bp->v[1];b.v[2]=bp->v[2];b.v[3]=bp->v[3];b.v[4]=bp->v[4];b.v[5]=bp->v[5];b.v[6]=bp->v[6];int key;void *p,*q,*u,*v;float x,y,z,d,len,dot,speed,dx,dy,dz;
key=a.id;p=func_001E3820(func_001E4280(),&key,D_0040E698);key=b.id;q=func_001E3820(func_001E4280(),&key,D_0040E698);if(!p||!q)continue;u=*(void**)((char*)p+8);v=*(void**)((char*)q+8);
x=F(u,0xf0)-F(v,0xf0);y=F(u,0xf4)-F(v,0xf4);z=F(u,0xf8)-F(v,0xf8);d=sqrtf(x*x+y*y+z*z);if(d>100.0f)d=100.0f;len=x*x+y*y+z*z;if(len<=1.1920929e-7f){x=y=z=0;}else{len=1.0f/sqrtf(len);x*=len;y*=len;z*=len;}
dot=x*F(v,0xe0)+y*F(v,0xe4)+z*F(v,0xe8);if(dot<0.7f)dot=0.7f;if(dot>1.0f)dot=1.0f;speed=__builtin_fabsf(F(v,0x10))-__builtin_fabsf(F(u,0x10));if(speed<0)speed=0;if(speed>20.0f)speed=20.0f;
dx=F(u,0x18)-F(v,0x18);dy=F(u,0x1c)-F(v,0x1c);dz=F(u,0x20)-F(v,0x20);if(dx*x+dy*y+dz*z>0)speed=0;
o->begin[j]+=(1.0f-d/100.0f)*((dot-0.7f)/(1.0f-0.7f))*(speed/20.0f);}}
