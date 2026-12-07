typedef struct Node { struct Node *child; struct Node *next; char pad8[8]; void *vt; int field_14; } Node;
typedef struct Obj { void *field_0; } Obj;
extern int func_001D64D0(void *, int);
extern int func_001F50C0(Obj *, void *);
extern int func_001F5480(Obj *, void *);
extern int func_001F5508(Obj *, void *);
extern int func_001F5A18(Obj *, void *);
int func_001F58B8(Obj *arg0, Node *arg1)
{
 int res; void *r1; void *r2; void *r3; void *r4; Node *n; void *vt; short off; void *(*fn)(void *);
 res=0;
 vt=arg1->vt; off=*(short *)((char *)vt+0x10); fn=*(void *(**)(void *))((char *)vt+0x14); r1=fn((char *)arg1+off);
 vt=arg1->vt; off=*(short *)((char *)vt+0x18); fn=*(void *(**)(void *))((char *)vt+0x1C); r2=fn((char *)arg1+off);
 vt=arg1->vt; off=*(short *)((char *)vt+0x20); fn=*(void *(**)(void *))((char *)vt+0x24); r3=fn((char *)arg1+off);
 vt=arg1->vt; off=*(short *)((char *)vt+0x28); fn=*(void *(**)(void *))((char *)vt+0x2C); r4=fn((char *)arg1+off);
 if(r1!=0){res=func_001F50C0(arg0,r1);}else if(r2!=0){res=func_001F5480(arg0,r2);}else if(r3!=0){res=func_001F5508(arg0,r3);}else if(r4!=0){res=func_001F5A18(arg0,r4);}
 if(res==0) return 0;
 if(func_001D64D0(arg0->field_0,arg1->field_14)) goto children; return 0;
children:
 n=arg1->child;
 if(n!=0){ do{ if(!func_001F58B8(arg0,n)) return 0; n=n->next; }while(n); }
 return 1;
}
