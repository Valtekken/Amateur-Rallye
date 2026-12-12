extern void *D_002AD408(unsigned);
extern int func_001F7EC8(void*);
extern int func_001D2CD8(void*,int);
extern char D_00478A08[];
typedef struct {int base[4];void*vt;int key,value;} O;
void *func_001FA400(O*a){O*p=D_002AD408(28);int key;func_001F7EC8(p);key=a->key;p->vt=D_00478A08;func_001D2CD8(&p->key,key);p->value=a->value;return p;}
