extern void func_003F9698(char*,char*),func_0023F370(void*,int),func_002B2028(void*),D_002AD530(void*);
extern char D_0047A908[],D_0047A9E0[],D_0040E618[];
typedef struct {short adj,pad; void (*fn)(void*);} V;
typedef struct { V *vt; char *a,*b,*c,*d,*e,*f; char **begin,**end,**cap; } S;
void func_0027A198(S *s) {
 volatile char snapshot[0x40]; V *v; char *p,*q; struct vec {char **begin,**end,**cap;} *vct; char *x,*z,*y,*w,*fl; char **a,**c; int n;
 func_003F9698(D_0047A908,D_0047A9E0);
 v=s->vt+1; v->fn((char*)s+v->adj); v=s->vt+2; v->fn((char*)s+v->adj);
 if (s->begin!=s->end) { vct=(struct vec*)&s->begin; do { p=vct->end[-1]; vct->end--; if(p){ q=p+*(int*)(p-16)*56; while(p!=q){q-=56;func_0023F370(q,0);} D_002AD530(p-16); } } while(s->begin!=vct->end); }
 *(char **)(snapshot+0)=s->a; *(char **)(snapshot+4)=s->b; *(char **)(snapshot+8)=s->c;
 *(char **)(snapshot+0x20)=s->d; *(char **)(snapshot+0x24)=s->e; *(char **)(snapshot+0x28)=s->f;
 *(char ***)(snapshot+0x30)=s->begin; *(char ***)(snapshot+0x34)=s->end; *(char ***)(snapshot+0x38)=s->cap;
 s->a=0; s->b=0; s->c=0; s->d=0; s->e=0; s->f=0; s->begin=0; s->end=0; s->cap=0;
 a=*(char **)(snapshot+0x30); c=*(char **)(snapshot+0x38); n=(c-a)>>2;if(n){if(n*4)func_002B2028(a);else {fl=D_0040E618;*(void**)a=*(void**)(fl-4);*(void**)(fl-4)=a;}}
 y=*(char **)(snapshot+0x20); w=*(char **)(snapshot+0x28); n=(w-y)>>2;if(n){if(n*4)func_002B2028(y);else {fl=D_0040E618;*(void**)y=*(void**)(fl-4);*(void**)(fl-4)=y;}}
 x=*(char **)(snapshot+0); z=*(char **)(snapshot+8); n=(z-x)>>2;if(n){if(n*4)func_002B2028(x);else {fl=D_0040E618;*(void**)x=*(void**)(fl-4);*(void**)(fl-4)=x;}}
}
