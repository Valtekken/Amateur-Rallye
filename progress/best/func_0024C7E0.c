typedef struct P {float x,y,z;} P;
typedef struct N {void *a; int id; int unk; P *p; char pad[0x34]; int flag;} N;
typedef struct V {void **begin,**end,**cap;} V;
typedef struct Pool {int unk; V free,used,blocks;} Pool;
extern Pool D_00426548;
extern void *D_0040E618[];
extern float D_00478468;
extern void *D_002AD5A8(int);
extern void *func_00152D28(int),*func_002B1FC0(int),*func_003D2910(int);
extern void func_002B2028(void *),func_003F93CC(void *,void *,int),func_001CB098(V *,void **,void *);
extern float func_001CF4C0(P *);
extern void func_0024C388(N *,N *,N *);
static inline void push(V *v,void *p) { if(v->end!=v->cap) {if(v->end) *v->end=p; v->end++;} else func_001CB098(v,v->end,&p); }
void func_0024C7E0(N **edge,float *plane,N *left,N *right,N *out) {
 P point,d,scaled; P *a=edge[0]->p,*b=edge[1]->p,*p,*block; float len,t; int i,n,bytes; void **old,**last,**mem; V *freev; P *dp=&d, *pt;
 { float x=b->x-a->x,y=b->y-a->y,z=b->z-a->z; d.x=x;d.y=y;d.z=z; } len=func_001CF4C0(dp);
 if(len<D_00478468) {d.x=0;d.y=0;d.z=0;} else {{float x=dp->x/len,y=dp->y/len,z=dp->z/len; dp->x=x;dp->y=y;dp->z=z;}}
 t=-(plane[3]+plane[0]*a->x+plane[1]*a->y+plane[2]*a->z)/(plane[0]*d.x+plane[1]*d.y+plane[2]*d.z);
 scaled.x=d.x*t; scaled.y=d.y*t; scaled.z=d.z*t; {float x=a->x+scaled.x,y=a->y+scaled.y,z=a->z+scaled.z; point.x=x;point.y=y;point.z=z;}
 freev=&D_00426548.free; pt=&point; p=0;
 if(freev->begin==freev->end) {
  int *raw=D_002AD5A8(0x310); *raw=64; block=(P *)((char *)raw+16);
  i=63; do {block[63-i].x=0;block[63-i].y=0;block[63-i].z=0;} while(--i != -1);
  push(&D_00426548.blocks,block);
  old=freev->begin; last=freev->end; n=last-old;
  if((u32)(freev->cap-old)<(u32)(n+64)) {
   bytes=(n+64)*4; mem=0;
   if(n+64) { if(bytes) {mem=func_002B1FC0(bytes); if(!mem)mem=func_003D2910(bytes);} else {mem=D_0040E618[-1]; if(mem) D_0040E618[-1]=*mem; else mem=func_00152D28(0);} }
   func_003F93CC(mem,old,(last-old)*4);
   if(freev->cap-old) {if((freev->cap-old)*4) func_002B2028(old); else {*old=D_0040E618[-1];D_0040E618[-1]=old;}}
   freev->begin=mem; freev->end=mem+n; freev->cap=(void **)((char *)mem+bytes);
  }
  i=63; do {push(freev,&block[63-i]);} while(--i>=0);
 }
 p=*--freev->end; push(&D_00426548.used,p); out->p=p; *p=*pt; out->a=0;out->id=0;
 if(edge[0]->id==-1) {func_0024C388(left,edge[0],out);func_0024C388(right,edge[1],out);} else {func_0024C388(left,edge[1],out);func_0024C388(right,edge[0],out);}
 left->flag=((N *)edge)->flag; right->flag=((N *)edge)->flag;
}
