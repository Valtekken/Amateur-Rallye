typedef struct { void **begin,**end,**cap; } V;
extern void **func_00153568(void**,void**,void**,int),**func_001EBDE0(void**,void**,void**,int);
extern void func_001D2CD8(void**,void*),D_002AD390(void*),func_002B2028(void*);
extern void *func_002B1FC0(int),*func_003D2910(int),*func_00152D28(int);
extern char D_0040E618[];
void func_001EBAC8(V *v,void **at,void **first,void **last) {
 int n; int tail,i,size,bytes; void **end,**p,**q,**newp,**newend; 
 if(first==last)return; n=last-first;end=v->end;
 if((unsigned)(v->cap-end)>=(unsigned)n) {
 tail=end-at;
 if((unsigned)n<(unsigned)tail) {
 func_00153568(end-n,end,end,0);v->end+=n;p=end-n;q=end;i=p-at;
 if(i>0) do {--q;--p;func_001D2CD8(q,*p);i--;} while(i>0);
 p=first;q=at;i=n; if(i>0) do {func_001D2CD8(q++,*p++);i--;}while(i>0);
 } else {
 p=first+tail;func_001EBDE0(p,last,end,0);v->end+=n-tail;func_00153568(at,end,v->end,0);v->end+=tail;
 q=at;i=tail; if(i>0) do {func_001D2CD8(q++,*first++);i--;}while(i>0);
 }
 } else {
 size=end-v->begin;{int *pick; int old=size; pick=(size<n)?(int*)&n:&old;size+=*pick;}bytes=size*4;
 if(size) { if(bytes){newp=func_002B1FC0(bytes);if(!newp)newp=func_003D2910(bytes);}else {newp=*(void***)(D_0040E618-4);if(newp)*(void***)(D_0040E618-4)=*newp;else newp=func_00152D28(0);} } else {newp=0;bytes=0;}
 newend=func_00153568(v->begin,at,newp,0);newend=func_001EBDE0(first,last,newend,0);newend=func_00153568(at,v->end,newend,0);
 p=v->begin;end=v->end;while(p<end)D_002AD390(*p++);
 p=v->begin;size=v->cap-p;if(size){if(size*4)func_002B2028(p);else {*(void**)p=*(void**)(D_0040E618-4);*(void**)(D_0040E618-4)=p;}}
 v->end=newend;v->cap=(void**)((char*)newp+bytes);v->begin=newp;
 }
}
