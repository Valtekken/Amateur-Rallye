typedef struct { char data[28]; } A28;
typedef struct { char data[44]; } B44;
typedef struct { A28 *begin; A28 *end; A28 *cap; } VecA;
typedef struct { B44 *begin; B44 *end; B44 *cap; } VecB;
typedef struct { char pad0[4]; void *vt; char pad8[0x20]; VecB b; VecA a; } Obj;
extern char D_00473A18[]; extern char D_00474288[]; extern char D_0040E618[];
extern void func_002B2028(void *); extern void D_002AD390(void *);
void func_001CF150(Obj *o,int flags) {
 VecA *va; VecB *vb; A28 *a; A28 *aend; B44 *b; B44 *bend; int n; void *free_list; void *free_list2;
 o->vt=D_00473A18;
 va=&o->a; a=va->begin; aend=va->end; if(a<aend){ do{a++;}while(a<aend);} a=va->begin; n=va->cap-a;
 if(n!=0){ if(n*28){func_002B2028(a);}else{free_list=(void *)D_0040E618; *(void **)a=*(void **)((char *)free_list -4); *(void **)((char *)free_list -4)=a;}}
 vb=&o->b; b=vb->begin; bend=vb->end; flags&=1; if(b<bend){do{b++;}while(b<bend);} b=vb->begin; n=vb->cap-b;
 if(n!=0){ if(n*44){func_002B2028(b);}else{free_list2=(void *)D_0040E618; *(void **)b=*(void **)((char *)free_list2 -4); *(void **)((char *)free_list2 -4)=b;}}
 o->vt=D_00474288; if(flags){D_002AD390(o);}
}
