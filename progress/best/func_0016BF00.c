typedef struct { float x,y,z; } V3;
typedef struct { char pad[0xcc]; int count; } State;
extern int func_00168380(State *);
extern void func_00168448(V3 *, State *);
extern float func_003F3E80(float);
#define sqrtf __builtin_sqrtf
V3 *func_0016BF00(V3 *out, void *unused, State *st, V3 *in) {
 int max=50, count=st->count, active=0;
 V3 a,b,c,d,e,f,g,h;
 float len,t,u,sign,blend;
 if(max<count) count=max;
 if(func_00168380(st)==-1) { active=1; st->count++; }
 else if(count>0) { if(max<count) st->count=max; active=1; st->count--; }
 if(active) {
 a.x=in->x; a.y=0; a.z=in->z;
 func_00168448(&b,st); b.y=0;
 d.x=b.x-a.x; d.y=b.y-a.y; d.z=b.z-a.z;
 c.x=b.x; c.y=b.y; c.z=b.z; { float x=c.y*b.y-c.z*1.0f; float y=c.z*b.y-c.x*b.y; float z=c.x*1.0f-c.y*b.y; c.x=x; c.y=y; c.z=z; }
 len=sqrtf(d.x*d.x+d.y*d.y+d.z*d.z);
 t=1-len; sign=1-t;
 if(!(a.x*c.x+a.y*c.y+a.z*c.z<0)) sign=-sign;
 blend=((float)max-(float)count)/(float)max;
 e.x=c.x*sign; e.y=c.y*sign; e.z=c.z*sign;
 a.x=b.x*t+e.x; a.y=b.y*t+e.y; a.z=b.z*t+e.z;
 f.x=in->x*blend; f.y=in->y*blend; f.z=in->z*blend;
 u=1-blend;
 g.x=a.x*u; g.y=a.y*u; g.z=a.z*u;
 h.x=f.x+g.x; h.y=f.y+g.y; h.z=f.z+g.z;
 len=h.x*h.x+h.y*h.y+h.z*h.z;
 if(len<=1.1920929e-7f) h.x=h.y=h.z=0;
 else { len=1.0f/sqrtf(len); h.x*=len; h.y*=len; h.z*=len; }
 out->x=h.x; out->y=h.y; out->z=h.z;
 } else { out->x=in->x; out->y=in->y; out->z=in->z; }
 return out;
}
