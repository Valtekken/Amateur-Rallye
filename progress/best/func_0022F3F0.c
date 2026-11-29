typedef struct {float x,y,z;} V;
typedef struct {char pad[12];float f;char *begin,*end;} A;
typedef struct {char pad[24];V p,q;} B;
extern float sqrtf(float),D_004265E4;
extern int func_00231430(B *,A *,float),func_002323F0(void *,B *),func_00232380(void *,V *);
extern void func_00232268(V *,void *,B *,int *);
int func_0022F3F0(A *a,B *b) {
 V temp; V *p1,*p2; int flag1,flag2,i,n;char *p;float x,y,z,dist;
 if(!func_00231430(b,a,a->f)) return 0;
 p1=&b->p; p2=&b->q;
 n=(int)((unsigned)(a->end-a->begin)*0xb6db6db7u)>>2;
 for(i=0;i<n;i++){
 p=a->begin+i*28;
 if(!func_002323F0(p,b)){
 if(func_00232380(p,p1)>0){flag1=0;func_00232268(&temp,p,b,&flag1);if(flag1){b->p.x=temp.x;p1->y=temp.y;p1->z=temp.z;}}
 if(func_00232380(p,p2)>0){flag2=0;func_00232268(&temp,p,b,&flag2);if(flag2){b->q.x=temp.x;p2->y=temp.y;p2->z=temp.z;}}
 x=b->p.x-b->q.x;y=p1->y-p2->y;z=p1->z-p2->z;
 dist=sqrtf(x*x+y*y+z*z);if(dist<D_004265E4)return 0;
 }}
 x=b->p.x-b->q.x;y=p1->y-p2->y;z=p1->z-p2->z;
 sqrtf(x*x+y*y+z*z);
 for(i=0;i<n;i++){p=a->begin+i*28;if(func_00232380(p,p1)>0 && func_00232380(p,p2)>0)return 0;}
 return 1;
}
