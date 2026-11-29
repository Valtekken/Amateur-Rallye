typedef struct V3 {float x,y,z;} V3;
typedef struct V4 {float x,y,z,w;} V4;
typedef struct Obj {char pad[0x10]; int index,active; char pad18[12]; int frame; float duration; V3 direction,origin; int enabled;} Obj;
typedef struct Cam {char pad[0x90]; V4 axis0,axis1,axis2,pos;} Cam;
extern Cam **func_00201350(void);
extern void func_001D56B0(void *),func_001CB748(V3 *,V3 *,V3 *,void *);
extern float func_003F3E80(float);
static inline void norm(V3 *v) {float m=v->x*v->x+v->y*v->y+v->z*v->z;if(m<=1.1920929e-7f) {v->x=0;v->y=0;v->z=0;} else {float k=1.0f/func_003F3E80(m);v->x*=k;v->y*=k;v->z*=k;}}
void func_00281F38(Obj *o) {
 Cam *c; int frame; float dur,t,u,dist; volatile V4 a,b,d,p; V3 target,dir,delta,place,look,up;
 if(func_001E3650(func_001E4280(),(s32)((char *)o+12))>0)return;
 if(!o->enabled)return;
 frame=o->frame;if(!frame)o->active=1;
 dur=o->duration;
 if((float)frame<dur) {
 c=func_00201350()[o->index]; a.x=c->axis0.x;a.y=c->axis0.y;a.z=c->axis0.z;a.w=c->axis0.w;b.x=c->axis1.x;b.y=c->axis1.y;b.z=c->axis1.z;b.w=c->axis1.w;d.x=c->axis2.x;d.y=c->axis2.y;d.z=c->axis2.z;d.w=c->axis2.w;p.x=c->pos.x;p.y=c->pos.y;p.z=c->pos.z;p.w=c->pos.w;
 d.x=-d.x;d.y=-d.y;d.z=-d.z; a.x=-a.x;a.y=-a.y;a.z=-a.z;
 target.x=p.x;target.y=p.y;target.z=p.z;dir.x=d.x;dir.y=d.y;dir.z=d.z;
 if(frame<(int)(dur*0.5f)){t=(float)(frame*frame*2)/(dur*dur);u=t-1.1920929e-7f;}
 else {float x=dur-frame;t=1.0f-2.0f*x*x/(dur*dur);u=t+1.1920929e-7f;}
 delta.x=target.x-o->origin.x;delta.y=target.y-o->origin.y;delta.z=target.z-o->origin.z;
 dist=func_003F3E80(delta.x*delta.x+delta.y*delta.y+delta.z*delta.z);norm(&delta);
 place.x=o->origin.x+delta.x*t*dist;place.y=o->origin.y+delta.y*t*dist;place.z=o->origin.z+delta.z*t*dist;
 look.x=o->direction.x*(1-u)+dir.x*u;look.y=o->direction.y*(1-u)+dir.y*u;look.z=o->direction.z*(1-u)+dir.z*u;norm(&look);
 target.x=place.x+look.x;target.y=place.y+look.y;target.z=place.z+look.z;
 up.x=0;up.y=1;up.z=0;func_001CB748(&place,&target,&up,&c->axis0);
 c->axis0.x=-c->axis0.x;c->axis0.y=-c->axis0.y;c->axis0.z=-c->axis0.z;
 c->axis2.x=-c->axis2.x;c->axis2.y=-c->axis2.y;c->axis2.z=-c->axis2.z;
 }else {o->active=0;func_001D56B0((char *)o+0x14);o->enabled=0;}
}
