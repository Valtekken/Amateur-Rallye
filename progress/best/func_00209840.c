typedef struct {float x,y,z;} V;
extern void func_00209788(V *,int,V *,V *,V *,V *);
static inline void copy(V *a,V *b){a->x=b->x;a->y=b->y;a->z=b->z;}
int func_00209840(int a,V *out,int count,V *input,int edges,V *clip) {
 V buf1[32],buf2[32],old,cur,p,q,isect; V *src=input,*dst=buf1,*other=buf2,*tmp,*it; int n=0,i,j,inside1,inside2; float dx,dz; volatile int delay;
 for(delay=30;delay!=-1;delay--){}
 for(delay=30;delay!=-1;delay--){}
 if(count>=3 && edges>=3) {
  old.x=clip[edges-1].x; old.y=clip[edges-1].y; old.z=clip[edges-1].z;
  for(i=edges-1;i!=-1;i--) {
   copy(&p,&old); copy(&old,clip++); copy(&cur,&src[count-1]); it=src;
   for(j=count-1;j!=-1;j--) {
    copy(&q,&cur); copy(&cur,it++); dx=old.x-p.x; dz=old.z-p.z;
    inside1=dx*(p.z-q.z)<dz*(p.x-q.x);
    inside2=dx*(p.z-cur.z)<dz*(p.x-cur.x);
    if(inside1) { if(inside2) copy(dst++,&cur); else {func_00209788(&isect,a,&q,&cur,&p,&old);copy(dst++,&isect);} n++; }
    else if(inside2) {func_00209788(&isect,a,&q,&cur,&p,&old);copy(dst++,&isect);copy(dst++,&cur); n+=2;}
   }
   tmp=src;src=dst; dst=(i==1)?out:other; other=tmp;
   count=n;n=0;if(count<3)break;
  }
 }
 return count>2?count:0;
}
