typedef struct V { void **begin,**end,**cap; } V;
typedef struct O { V a,b,c; } O;
typedef struct M { char pad[16]; char *a,*ae; int x; char *b,*be; int y; char *c,*ce; int z; O *out; char *data; } M;
typedef struct N { struct N *next,*prev; void *item; } N;
extern void *D_002AD408(int);
extern void *func_00233180(void *),*func_002591C8(void *,void *),*func_00231B68(void *),*func_00231B78(void *),*func_0024C090(void *,void *,void *),*func_0024FDC8(void *);
extern void func_001CAB58(V *,void **,void **),func_001CAD18(V *,void **,void **),func_001CAED8(V *,void **,void **);
extern void func_00250200(void *,void *,void *),func_00250BA8(void *),func_00251408(void *),func_00233368(void *);
#define PUSH(v,p,fn) do { void *tmp=p; void **q=(v)->end; if(q!=(v)->cap) { if(q) *q=p; (v)->end++; } else fn(v,q,&tmp); } while(0)
void func_0022FB08(M *m) {
 int i=0,n; char *p; void *x,*y,*z; V *v; N *node,**head;
 m->out=func_00233180(D_002AD408(0x24));
 n=(m->ce-m->c)>>4; p=*(char **)(m->data+0x14);
 if(n>0) do { x=func_002591C8(D_002AD408(0x28),p); *(int *)((char *)x+8)=i; *(int *)x=1; v=&m->out->a; PUSH(v,x,func_001CAB58); i++; p+=12; } while(i<n);
 n=(s32)((u32)(m->be-m->b)*0xEEEEEEEFu)>>2;
 if(n>0) { int off=0; do { p=m->b+off; x=func_00231B68(p); y=func_00231B78(p); z=func_0024C090(D_002AD408(0x48),m->out->a.begin[*(int *)((char *)x+12)],m->out->a.begin[*(int *)((char *)y+12)]); *(int *)((char *)z+0x44)=1; v=&m->out->b; PUSH(v,z,func_001CAD18); off+=60; } while(--n); }
 n=(s32)((u32)(m->ae-m->a)*0xB6DB6DB7u)>>2;
 for(i=0;i<n;i++) { x=func_0024FDC8(D_002AD408(0x40)); *(int *)((char *)x+0x2c)=1; v=&m->out->c; PUSH(v,x,func_001CAED8); p=m->a+i*28; head=*(N ***)(p+24); node=*head; while(node!=(N *)head) { y=node->item; func_00250200(x,m->out->a.begin[*(int *)((char *)y+12)],y); node=node->next; } func_00250BA8(x); func_00251408(x); }
 func_00233368(m->out);
}
