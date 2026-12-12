extern s32 func_00122168(void);
typedef struct{ s32 a,b;} Pair;
typedef struct{Pair*begin,*end,*cap;} Array;
typedef struct{ s32 pad[4];Array v;} Obj;
void func_00122248(Obj*p){u32 i=0;Array*v=&p->v;if((s32)((char*)p->v.end-(char*)p->v.begin)>>3)do{s32 off=i*8;i++;s32 *q=(s32*)((char*)p->v.begin+off);*q=func_00122168();*(s32*)((char*)p->v.begin+off+4)=0;}while(i<(u32)((s32)((char*)v->end-(char*)p->v.begin)>>3));}
