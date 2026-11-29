typedef struct H { int a,b,refs,flag; } H;
typedef struct E { char *p; int n; } E;
typedef struct M { int *map; int a,b; int *rev; int c,d; int *start,*end,*cap; E *entries; int x,y,count; } M;
typedef struct O { char pad[48]; int a,b,c; float d; int id; } O;
extern M D_004262D0;
extern H D_0040E658;
extern H *D_0040E618[];
extern void func_0033E7C0(void*,void*),func_00219DA8(void*,void*),func_00151670(void*,void*),func_002B2028(void*),func_00152720(void*,int*,int*);
static inline void drop(char *p) { H *h=(H *)(p-16); if (--h->refs==0) { if ((unsigned)(h->b + 16) != 0) func_002B2028(h); else { *(H **)h=D_0040E618[-1]; D_0040E618[-1]=h; } } }
static inline char *retain(char *p) { H *h=(H *)(p-16); if(h->flag) return (char *)func_00151930(h); h->refs++; return p; }
static inline void assign(E *d,E *s) { if(d!=s) { drop(d->p); d->p=retain(s->p); } d->n=s->n; }
O *func_00360650(O *a,O *b) {
 int id,old,idx,last,k; E *dst,*src; E tmp; int *pa=&a->id,*pb=&b->id;
 func_0033E7C0(a,b); func_0033E7C0((char*)a+12,(char*)b+12); func_00219DA8((char*)a+24,(char*)b+24); func_00151670((char*)a+36,(char*)b+36);
 a->a=b->a; a->b=b->b; a->c=b->c; a->d=b->d;
 if(*pa!=*pb) {
  old=a->id;
  if(old>=0 && --D_004262D0.entries[D_004262D0.map[old]].n==0) {
   id=a->id; idx=D_004262D0.map[id]; last=--D_004262D0.count;
   if(idx!=last) { dst=&D_004262D0.entries[idx]; src=&D_004262D0.entries[last]; k=D_004262D0.rev[last]; assign(dst,src); *(int*)((char*)D_004262D0.map+(k<<2))=idx; *(int*)((char*)D_004262D0.rev+(idx<<2))=k; }
   dst=&D_004262D0.entries[D_004262D0.count];
   if(D_0040E658.flag) tmp.p=(char *)func_00151930(&D_0040E658); else { D_0040E658.refs++; tmp.p=(char*)(&D_0040E658+1); }
   tmp.n=0; assign(dst,&tmp); drop(tmp.p);
   if(D_004262D0.end!=D_004262D0.cap) { if(D_004262D0.end) *D_004262D0.end=id; D_004262D0.end++; } else func_00152720(&D_004262D0.start,D_004262D0.end,&id);
  }
  *pa=*pb; if(*pa>=0) D_004262D0.entries[D_004262D0.map[*pa]].n++;
 }
 return a;
}
