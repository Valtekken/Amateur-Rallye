typedef struct V { char pad[8]; short off; short pad2; void (*del)(void*,int); short off2; short pad3; void (*update)(void*,int); } V;
typedef struct R { int refs; V *v; } R;
typedef struct A { int a,b,c,d,e; R *p,*q,*r; int f,g; } A;
typedef struct B { char pad[0x140]; int a,b; char *v; } B;
static inline void release(R *p) { if(p && --p->refs==0) p->v->del((char*)p+p->v->off,3); }
static inline void assign(R **d,R **s) { if(*d!=*s) { release(*d); { R *p=*s; *d=p; if(p) ++p->refs; } } }
int func_00361E18(A *a,B *b,int x,int y,int z) {
 int mode=0,ret=0; R *tmp[4], *t;
 if(a->d!=y) mode=1; else if(a->c==z) goto unchanged; else mode=2;
 if(mode) {
 tmp[0]=a->r; if(tmp[0]) tmp[0]->refs++;
 assign(&a->r,&a->q); assign(&a->q,&a->p); assign(&a->p,tmp);
 if(!a->p) { char *v=b->v; ((void (*)(R**,void*,int))*(int*)(v+0x54))(&t,(char*)b+*(short*)(v+0x50),x); if(a->p!=t){ release(a->p); a->p=t; if(t) t->refs++; } release(t); a->d=y; a->c=z; }
 else if(mode==1) { char *v=b->v; ((void (*)(void*,R**,int))*(int*)(v+0x6c))((char*)b+*(short*)(v+0x68),&a->p,x); a->d=y; a->c=z; }
 else if(mode==2) { R *p=a->p; p->v->update((char*)p+p->v->off2,x); a->d=y; a->c=z; }
 ret=1; a->b=b->a; release(tmp[0]);
 }
 unchanged: a->g=1; a->a=b->a; return ret;
}
