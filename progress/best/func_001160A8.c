typedef struct {int *begin,*end,*cap; int *b2,*e2,*c2;int unk,one;void *vtable;} Pool;
extern char D_0044DBA0[],D_0040E618[];extern void func_00152688(Pool *),func_00152720(Pool *,int *,int *),func_00152918(Pool *,int *),func_00192998(int,int,int),func_00192AF0(int,int,int),func_00192BE0(int,int,int),func_002B2028(void *);extern int func_00193B60(void),func_001189C0(void),func_00196028(void),func_00195788(int,int);
static inline void push(Pool *p,int n){if(p->end!=p->cap){if(p->end)*p->end=n;p->end++;}else func_00152720(p,p->end,&n);}
static inline void clean(int *a,int *b){int n=b-a;if(n){if(n*4)func_002B2028(a);else{*(void **)a=*((void **)D_0040E618-1);*((void **)D_0040E618-1)=a;}}}
void func_001160A8(register void *unused,register int start,register int count,register int type,register int exclude,register int exclude2){
 Pool p={0},q={0};int i,x,y,base,end;p.one=1;p.vtable=D_0044DBA0;func_00152688(&p);
 switch(type){case 0:for(i=0;i<7;i++){x=i;if(x!=exclude&&(x!=exclude2||x==-1))push(&p,x);}break;
 case 1:for(i=0;i<8;i++){x=i+7;if(x!=exclude&&(x!=exclude2||exclude2==-1))push(&p,x);}break;
 case 2:case 4:for(i=0;i<7;i++){x=i+15;if(x!=exclude&&(x!=exclude2||x==-1))push(&p,x);}if(func_00195788(func_00196028(),12))push(&p,23);if(func_00195788(func_00196028(),13))push(&p,24);if(func_00195788(func_00196028(),11))push(&p,22);if(func_00195788(func_00196028(),14))push(&p,25);break;}
 q.one=1;q.vtable=D_0044DBA0;func_00152688(&q);for(i=0;i<10;i++)push(&q,i);
 end=start+count;for(i=start;i<end;i++){func_00152918(&p,&x);func_00152918(&q,&y);func_00192998(func_00193B60(),i,x);base=func_00193B60();func_00192AF0(base,i,*(int *)(func_001189C0()+x*0x34+4));func_00192BE0(func_00193B60(),i,y);}
 clean(q.b2,q.c2);clean(q.begin,q.cap);clean(p.b2,p.c2);clean(p.begin,p.cap);
}
