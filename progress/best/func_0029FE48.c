typedef struct {char pad[32];int rows,cols;} Obj;
typedef struct {char pad[76];void *ctx;} Arg;
typedef struct Node {struct Node *next;short key,index;} Node;
typedef struct {char pad[4];Node **begin,**end;char pad2[8];int *pairs;} Data;
typedef struct {float x,y,z;} V;
extern void func_002060F8(void *),func_002062A8(void *,int),func_002063A0(void *,V *),func_00205CE0(void *,int);
extern Data *func_00206588(void *);
void func_0029FE48(Obj *o,Arg *a,int nr,int nc,int opt){
 void *ctx;Data *d;Node *p;int step=0,i,j,k,mid,first,last,rows;V v; volatile char pad[32];
 if(!nr||!nc)return;
 ctx=a->ctx;func_002060F8(ctx);func_002062A8(ctx,opt);
 if(!*(int *)(*(char **)((char *)ctx+8)-40))return;
 d=func_00206588(ctx);
 if(d){p=*d->begin;if(p){while(p->key!=0){p=p->next;if(!p)break;}}if(p)step=d->pairs[p->index*2+1];}
 rows=o->cols; first=rows>=3?1:-1;last=rows==1?-1:rows-1;
 v.x=0;v.y=(float)((nc-1)*step);v.z=0;func_002063A0(ctx,&v);func_00205CE0(ctx,0);
 if(first!=-1 && nr-2>0){i=nr-2;do{func_00205CE0(ctx,first);}while(--i);}
 if(last!=-1)func_00205CE0(ctx,last);
 if(o->rows>=3){rows=o->cols;last=rows==1?-1:rows-1+rows;mid=rows>=3?rows+1:-1;
 for(j=0;j<nc-2;j++){v.x=0;v.y=(float)((j+1)*step);v.z=0;func_002063A0(ctx,&v);
 if(rows!=-1)func_00205CE0(ctx,rows);
 if(mid!=-1 && nr-2>0){i=nr-2;do{func_00205CE0(ctx,mid);}while(--i);}
 if(last!=-1)func_00205CE0(ctx,last);}}
 if(o->rows>=2){v.x=v.y=v.z=0;func_002063A0(ctx,&v);rows=o->cols;k=rows*(o->rows-1);last=rows==1?-1:k-1+rows;mid=rows>=3?k+1:-1;func_00205CE0(ctx,k);
 if(mid!=-1)for(i=nr-2;i>0;i--)func_00205CE0(ctx,mid);
 if(last!=-1)func_00205CE0(ctx,last);}
}
