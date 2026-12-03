typedef struct Obj{int f0;int f4;int f8;long long f10;short f18;char f1a;char f1b;int f1c;int f20;}Obj;
typedef struct A0{Obj *obj;int f4;}A0;
void *func_003DAD18(A0 *a0,void **a1){if((void*)a1!=(void*)a0){Obj *o=a0->obj;int val=*(int*)*a1;if(val==0)o->f1a=4;else o->f1a=0;{int c=6;o->f1b=0;o->f1c=c;}o->f8=0;o->f0=val;o->f18=0x20;o->f10=0x11;o->f20=0;o->f4=0;a0->f4=0;}return a0;}
