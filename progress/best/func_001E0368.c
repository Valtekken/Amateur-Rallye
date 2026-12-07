extern char *func_001D4010(void*);
extern void func_001D4040(void*,const char*),func_001E15E0(void*,void*,int);
extern int func_003FA760(const char*,const char*);
typedef struct { int a; char *b; int c; char *d; int e; char *f; } Entry;
typedef struct { Entry *start,*end; } Vec;
typedef struct { char pad[0x14]; Vec vec; int pad1; int type; } List;
typedef struct { char pad[0xC]; char str1[0x18]; int a; char pad2[0x18]; char str2[4]; int b; int type; } Obj;
static __inline__ Vec *vec_of(List *b) { return &b->vec; }
int func_001E0368(Obj *a,List *b,int *out,int *v) {
 int n,ok; char *s; Entry *p; char sp[16]; Vec *vec;
 if(b->type==a->type) {
  p=b->vec.start; n=((char*)vec_of(b)->end-(char*)p)>>3;
  if((n==3||n==5)&&p->a==a->a&&p->c==a->b) {
   s=func_001D4010(a->str1); ok=0;
   if(p->d && s) ok=func_003FA760(s,p->d)==0;
   if(ok && b->vec.start->e==a->type) {
    func_001D4040(sp,b->vec.start->b); *out=*(int*)sp;
    s=func_001D4010(a->str2);
    p=b->vec.start;
    ok=0;
    if(p->f && s) ok=func_003FA760(s,p->f)==0;
    *v=ok;
    vec=vec_of(b);
    if((((char*)vec->end-(char*)vec->start)>>3)==5) func_001E15E0(a,b,3);
    return 1;
   }
  }
 }
 return 0;
}
