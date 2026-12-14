extern void *D_002AD408(int); extern void D_002AD390(void*);
extern void func_001D4040(void*,void*),func_001D2CD8(void*,void*),func_001D2488(void*,void*),func_001EAE78(void*,void*,void*),func_001E00E8(void*),func_001DF2B0(void*,void*,int);
extern void *func_001D4010(void*),*func_001E1C10(void*,void*,void*),*func_001DF4C8(int),*func_001FC500(void*,void*);
extern int func_001FC760(void);
extern void func_003FA310(char*,char*,...);
extern char D_0044DD18[],D_0047B988[],D_0047B990[],D_0047B998[],D_0047B9A0[];
typedef struct {int x; void *str; char pad[24];} Pair;
typedef struct {Pair *start,*end,*cap;} Vec;
typedef struct {int a,b,c,d; char *vt; Vec v; int name;} Obj;

void *func_00294088(int a, int arg1, int arg2) {
 char L[16]; Pair p; int tmp[4]; char buf[208];
 Obj *o; Vec *v; int off; void *item; void *res; void *res2; void *x;
 func_003FA310(L,D_0047B988,arg2);
 o=D_002AD408(36);
 func_001D4040(&p,D_0047B990);
 {int n=p.x; v=&o->v; o->c=0; o->vt=D_0044DD18; o->d=0; o->b=0; o->a=0; v->start=0; v->end=0; v->cap=0; o->name=n;}
 p.x=0; p.str=0; func_001D4040(tmp,D_0047B998); p.x=tmp[0]; func_001D2CD8(&p.str,L);
 { Pair *e=v->end; if(e!=v->cap) { if(e) {e->x=p.x; func_001D2488(&e->str,&p.str);} v->end=(Pair*)((char*)v->end+8); } else func_001EAE78(v,e,&p); }
 off=arg2*8;
 item=(void*)(arg1+off);
 func_001E00E8(buf);
 func_001D4040(tmp,D_0047B9A0);
 res=func_001E1C10(buf,tmp,item);
 if(!res) { if(o) {char *vt=o->vt; ((void (*)(void*,int))*(void**)(vt+12))((char*)o+*(s16*)(vt+8),3);} D_002AD390(p.str); return 0; }
 func_001DF2B0(o,res,0);
 res2=0;
 if(*(int*)(arg1+off+4)) res2=func_001DF4C8(*(int*)(arg1+off+4));
 else { x=*(void**)func_001FC760();
   if(x) { func_001D4040(tmp,func_001D4010(item));
     { void *y=func_001FC500(x,tmp);
       if(y) { char *vt2=*(char**)((char*)y+8); res2=((void*(*)(void*))*(void**)(vt2+0x1C))((char*)y+*(s16*)(vt2+0x18)); } } } }
 if(res2) { *(int*)((char*)res2+0x20)=*(int*)(arg1+off); func_001DF2B0(o,res2,0); }
 D_002AD390(p.str);
 return o;
}
