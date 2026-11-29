typedef struct {int *begin,*end,*cap;} V;typedef struct {int ref;int active;char pad[4];void *vt;} Item;typedef struct {char pad[0x18];char *slots;char pad1[8];int *map;int *mapend,*mapcap;int *back;int *b1,*b2;V freeids;Item **items;int *e,*f;int count;char pad2[8];int pending;} Manager;
typedef struct {int *map;int *m1,*m2,*back,*v1,*v2;V freeids;char *entries;int *e1,*e2;int count;} Registry;
extern Registry D_004262D0;extern int D_0040E618[];extern int func_00377E80(Manager *),func_00151930(void *);extern void func_00152720(V *,int *,int *),func_002B2028(void *),func_002C6AF8(void *,void *),func_002C67F8(void *,int);
static inline void push(V *v,int n){if(v->end!=v->cap){if(v->end)*v->end=n;v->end++;}else func_00152720(v,v->end,&n);}
void func_00378330(Manager *m){V v={0};register int i,id,slot,n;int tmp[2];Item *it;void *vt;
while(m->pending){short k=func_00377E80(m);it=m->items[m->map[k]];vt=it->vt;(*(void (**)(void *))((char *)vt+0x14))((char *)it+*(short *)((char *)vt+0x10));}
for(i=0;i<m->count;i++)push(&v,m->back[i]);
for(i=0;i<v.end-v.begin;i++){id=v.begin[i];slot=m->map[id];it=m->items[slot];if(it->active==0){m->count--;if(slot!=m->count){n=m->back[m->count];m->items[slot]=m->items[m->count];m->map[n]=slot;m->back[slot]=n;}m->items[m->count]=0;push(&m->freeids,id);
n=it->ref;if(n>=0){int idx=D_004262D0.map[n];int *rec=(int *)(D_004262D0.entries+idx*8);rec[1]++;rec[1]--;if(rec[1]==0){D_004262D0.count--;push(&D_004262D0.freeids,n);}n=-1;}
tmp[0]=-1;tmp[1]=-1;func_002C6AF8(m->slots+(it->ref+1)*8,tmp);func_002C67F8(tmp,2);if(it){vt=it->vt;(*(void (**)(void *,int))((char *)vt+0x3c))((char *)it+*(short *)((char *)vt+0x38),3);}}}
if(v.cap!=v.begin)func_002B2028(v.begin);
}
