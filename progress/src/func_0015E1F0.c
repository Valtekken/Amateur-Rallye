extern void *D_002AD408(int);
extern int func_002A1700(void);
extern void func_002A1188(int);
extern void **func_00201350(void);
extern void *func_0021E290(void *);
extern void func_001D4810(void *, const char *);
extern void func_001D4040(void *, const char *);
extern void func_00262F88(void *, void *);
extern void func_0021E748(void *, void *);
extern void *func_00289BB0(void *);
extern void func_0021E620(void *, int, void *);
extern char D_0044EA00[], D_0044EA18[], D_0044E948[];
typedef struct { float x,y,z,w; } V;
static inline void cp(V *d, V *s) { d->x=s->x; d->y=s->y; d->z=s->z; d->w=s->w; }
static inline void cp3(V *d, V *s, float w) { d->x=s->x; d->y=s->y; d->z=s->z; d->w=w; }
typedef struct { char pad[0x50]; V pos; } Node;
typedef struct { char pad[0x50]; Node *node; int pad2; int flag; } Obj;
void func_0015E1F0(void) {
    V v; float *p; Obj *o; void *q; Node *n;
    func_002A1188(func_002A1700());
    p = *func_00201350();
    p[0]=70.0f;
    v.x=1; v.y=0; v.z=0; v.w=0; cp((V *)(p+36),&v);
    v.x=0; v.y=1; v.z=0; v.w=0; cp((V *)(p+40),&v);
    v.x=0; v.y=0; v.z=1; v.w=0; cp((V *)(p+44),&v);
    v.x=0; v.y=0; v.z=0; v.w=1; cp((V *)(p+48),&v);
    v.x=.16f; v.y=0; v.z=1; cp3((V *)(p+36),&v,0.0f);
    v.x=.58f; v.y=.81f; v.z=-.1f; cp3((V *)(p+40),&v,0.0f);
    v.x=-.8f; v.y=.59f; v.z=.13f; cp3((V *)(p+44),&v,0.0f);
    v.x=-345.0f; v.y=446.0f; v.z=21.0f; cp3((V *)(p+48),&v,1.0f);
    o=func_0021E290(D_002AD408(0x7c)); o->flag=-1;
    *(int *)&v=0; func_001D4810(&v,D_0044EA00); func_00262F88(o->node,&v);
    o=func_0021E290(D_002AD408(0x7c));
    *(int *)&v=0; func_001D4810(&v,D_0044EA18); func_00262F88(o->node,&v);
    func_001D4040(&v,D_0044E948); func_0021E748(o,&v);
    n=o->node; v.x=19; v.y=36.5f; v.z=7; cp3(&n->pos,&v,1.0f);
    q=func_00289BB0(D_002AD408(0x14)); *(float *)((char *)q+12)=100;
    func_0021E620(o,3,q);
}
