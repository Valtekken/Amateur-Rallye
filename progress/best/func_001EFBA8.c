typedef struct {char data[52];} Item;
typedef struct {Item *begin,*end,*cap;} Vec;
typedef struct {Vec **begin,**end,**cap;} Outer;
extern void func_002B2028(void *); extern void D_002AD390(void *); extern char D_0040E618[];
void func_001EFBA8(Outer *o,int flags) {
 Vec **it; Vec *v; Item *p; Item *scan; int n; Vec **q; void *free_list; void *free_list2;
 for(it=o->begin;it!=o->end;it++) {v=*it; if(v) {
  p=v->begin; scan=p; while(scan<v->end) scan++;
  n=v->cap-p;
  if(n) {if(n*52) func_002B2028(p); else {free_list=(void *)D_0040E618; *(void**)p=*(void **)((char *)free_list - 4); *(void **)((char *)free_list - 4)=p;}}
  D_002AD390(v);
 }}
 n=o->cap-o->begin; q=o->begin;
 if(n) {if(n*4) func_002B2028(q); else {free_list2=(void *)D_0040E618; *q=*(Vec **)((char *)free_list2 - 4); *(void **)((char *)free_list2 - 4)=q;}}
 if(flags&1) D_002AD390(o);
}
