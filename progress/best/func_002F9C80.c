typedef struct Link { int x; struct Link *prev,*next; int time; } Link;
typedef struct Node { int a,b,id,index,type; Link *link; struct Node *next; } Node;
typedef struct Entry { char *obj; char pad[0x11c]; int val; char rest[8]; } Entry;
typedef struct List { int x,prev,next,pad; } List;
typedef struct Slot { Node *p[4]; } Slot;
typedef struct Manager { int *ids; char pad0[0x20]; Entry *entries; char pad1[0x14]; char *pool; Slot *begin,*end; char pad2[0x18]; List *list; char pad3[8]; short *map; char pad4[0xc]; int time,flag; } Manager;
extern int D_0042A93C;
extern void func_002F9B20(Manager*,int*,int);
extern void func_002FC178(void*,void*,int,void*);
extern Node *func_003774D0(void*,int);
extern int func_00376D50(void*,int,int,int,int);
extern void func_002F96D8(void*,int);
extern int func_00377768(void*,Node*);
extern void func_00374BD8(void*,int,int);
static inline int getval(char *p,int i){char *v=*(char**)(p+4); return ((int (*)(void*,int))*(int*)(v+0x24))(p+*(short*)(v+0x20),i);}
static inline void touch(Manager *m,Node *n){ Link *head=(Link*)(m->pool+0x1e0); do { Node *next=0; if(n->type!=1){Link *l=n->link,*last; l->time=m->time; l->next->prev=l->prev; l->prev->next=l->next; last=head->next; head->next=l; last->prev=l; l->next=last; l->prev=head; next=n->next;} n=next; }while(n);}
void func_002F9C80(Manager *m,int *id){ Entry *e=m->entries+m->ids[*id]; int i,n; Node **slot; if(!e->obj) func_002F9B20(m,id,e->val); else { int k=m->map[*id]; if(k!=-2){List *l=m->list,*p=&l[k]; l[p->prev].next=p->next; l[p->next].prev=p->prev; p->next=0; m->list[m->list[0].prev].next=k; p->prev=m->list[0].prev; m->list[0].prev=k;}}
 Slot **vec=&m->begin; if(*id >= vec[1]-vec[0]){int zero[4]; int z; for(z=3;z>=0;z--) zero[z]=0; unsigned size=(*id+64)&~63; int old=m->end-m->begin; if(size<(unsigned)old) { Slot *p=m->begin+size, *last=m->end; int bytes=(char*)last-(char*)p; if(p<last) { p++; while(p<last) p++; } m->end=(Slot*)((char*)last-bytes); } else func_002FC178(vec,vec[1],size-old,zero); }
 slot=(Node**)((char*)m->begin+*id*16); n=*(int*)(e->obj+0x1bc);
 for(i=0;i<n;i++){Node *p=slot[i]; if(!p){do { p=func_003774D0(m->pool,getval(e->obj,i)); if(p){slot[i]=p;p->index=i;p->id=*id;}else{int q=func_00376D50(m->pool,getval(e->obj,i),*id,m->time,m->flag);if(q)func_002F96D8(m,q);else{m->flag=1;D_0042A93C=64;}}}while(!p);touch(m,p);func_00374BD8(e->obj,i,func_00377768(m->pool,p));} else touch(m,p); }
}
