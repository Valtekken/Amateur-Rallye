extern int func_00193B60(void),func_00193138(int,int),func_00191908(int),func_003D7CB0(int),func_003FA9B8(int),func_00206588(void*);
extern void func_0021E4F0(void*),func_0021E620(void*,int,int),func_001D29D0(void*,const char*,int),func_001D4040(void*,const char*),func_00155DB0(void*,void*,void*),D_002AD390(void*),func_001D4810(void*,int),func_002060F8(void*,int),func_002062A8(void*,void*),func_002068C0(int,int,int*,int*),func_001D2458(void*,int),func_001D2A40(void*,int,int);
extern void *func_0017E620(void),*D_002AD5A8(int);
extern char D_0044C0D8[];
typedef struct {char p[12]; int id; int *begin,*end,*cap; float pos[3]; int str; float vec[4]; int name; float half; int *values;} A;
typedef struct {char p[0x10];float vec[4];char q[0x30];float pos[4];char r[0x18];u64 flags;char s[8];int count;} O;
typedef struct {char p[0x4c];O *obj;char *other;} B;
void func_0014D1D8(A *a,B *b) {
 char *tmp[4]; int val[4]; float xyz[3]; int x,y,x2,y2; int i,n; void *v,*vt; O *o; int (*fn)();
 if(!func_00193138(func_00193B60(),a->id)) func_0021E4F0(b);
 i=0; func_0021E620(b,0,0);
 *(u64 *)(b->other+0x70)=(*(u64 *)(b->other+0x70)&(((u64)0xBFFFFFFF << 4) | 15))|0x400000000ULL;
 n=func_00191908(func_00193B60());
 if(n>0) do {tmp[0]=0;func_001D29D0(tmp,D_0044C0D8,i);func_001D4040(val,tmp[0]);if(a->end!=a->cap){if(a->end)*a->end=val[0];a->end++;}else func_00155DB0(&a->begin,a->end,val);i++;D_002AD390(tmp[0]);}while(i<n);
 v=func_0017E620();vt=*(void**)v;fn=*(int (**)())((char*)vt+0x2c);a->str=func_003D7CB0(fn((char*)v+*(s16*)((char*)vt+0x28),0x3c,4));
 o=b->obj;if(o){v=func_0017E620();vt=*(void**)v;fn=*(int (**)())((char*)vt+0x24);i=0;func_001D4810(&a->name,fn((char*)v+*(s16*)((char*)vt+0x20),0x66));o->flags=(o->flags&~4LL)|4;func_002060F8(o,4);
 xyz[0]=o->pos[0];xyz[1]=o->pos[1];xyz[1]-=5.0f;xyz[2]=o->pos[2];o->pos[0]=xyz[0];o->pos[1]=xyz[1];o->pos[3]=1.0f;o->pos[2]=xyz[2];a->pos[0]=xyz[0];a->pos[1]=xyz[1];a->pos[2]=xyz[2];func_002062A8(o,&a->name);
 x=y=0;func_002068C0(func_00206588(o),a->str,&x,&y);a->half=(float)x*0.5f;o->vec[0]=a->vec[0];o->vec[1]=a->vec[1];o->vec[2]=a->vec[2];o->vec[3]=a->vec[3];o->count++;
 n=func_003FA9B8(a->str);a->values=D_002AD5A8(n*4);if(n>0) do {func_001D2458(tmp,a->str);func_001D2A40(tmp,i,n);x2=y2=0;func_002068C0(func_00206588(o),(int)tmp[0],&x2,&y2);a->values[i++]=x2;D_002AD390(tmp[0]);}while(i<n);
 }
}
