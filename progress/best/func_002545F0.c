typedef struct Node { struct Node *next,*prev; void *val; } Node;
typedef struct { Node *head; int count; } List;
extern void *func_002B1FC0(int),*func_003D2910(int);
extern void func_002B2028(void *),func_002719C0(List *),func_00271A28(List *),func_00276C98(List *);
extern void func_00254AD8(int,int,int,int,List *),func_00254CA8(int,int,int,int,List *,List *,List *),func_00254F10(int,int,int,int);
extern int func_002549B8(int,List *,List *,List *),func_00255020(int,List *,List *,List *,List *),func_002557E0(int,List *,List *);
extern void func_002558C8(int,List *,List *),func_00255990(int,int,List *,int,int),func_00256290(int,int,int,int,List *),func_002568B0(int,List *),func_002569D0(int,List *,List *),func_00256AB8(int,List *);
extern int func_00256B28(int,int,int,int,List *,List *,List *);
extern void func_00257EE8(int,int,int);
static inline void init(List *l) { Node *p=func_002B1FC0(12); if(!p)p=func_003D2910(12); l->head=p; p->next=p; l->head->prev=l->head; }
int func_002545F0(int a,int b,int c,int d,int e) {
 struct { List l; char pad[16]; } first; List l1,l2,l3,l4,l5,l6;
#define l0 first.l
 init(&l0); func_00254AD8(a,c,d,e,&l0);
 init(&l1); init(&l2); init(&l3);
 func_00254CA8(a,c,d,e,&l1,&l2,&l3); func_00254F10(a,c,d,e);
 if(!func_002549B8(a,&l1,&l2,&l3)) goto end3;
 init(&l4); if(!func_00255020(a,&l1,&l2,&l3,&l4)) goto end4;
 init(&l5); if(!func_002557E0(a,&l4,&l5)) goto end5;
 init(&l6); func_002558C8(a,&l5,&l6);
 func_00255990(a,b,&l4,d,e); func_00256290(a,b,d,e,&l6); func_002568B0(a,&l4); func_002569D0(a,&l4,&l5); func_00256AB8(a,&l6);
 if(!func_00256B28(a,b,d,e,&l4,&l5,&l3)) goto end6;
 func_00257EE8(a,d,e);
 func_00276C98(&l6); func_002B2028(l6.head); func_00276C98(&l5); func_002B2028(l5.head); func_00271A28(&l4); func_002B2028(l4.head);
 func_00271A28(&l3); func_002B2028(l3.head); func_00271A28(&l2); func_002B2028(l2.head); func_00271A28(&l1); func_002B2028(l1.head); func_002719C0(&l0); func_002B2028(l0.head); return 1;
 end6: func_00276C98(&l6); func_002B2028(l6.head);
 end5: func_00276C98(&l5); func_002B2028(l5.head);
 end4: func_00271A28(&l4); func_002B2028(l4.head);
 end3: func_00271A28(&l3); func_002B2028(l3.head); func_00271A28(&l2); func_002B2028(l2.head); func_00271A28(&l1); func_002B2028(l1.head); func_002719C0(&l0); func_002B2028(l0.head); return 0;
}
