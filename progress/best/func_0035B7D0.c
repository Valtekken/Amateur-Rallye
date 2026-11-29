extern void func_0033ED08(void*,s32);extern void func_002B2028(void*);
typedef struct{s32 a;u8*b;u8*e;s32 c;s32 d;}A;
void func_0035B7D0(A*g){u32 i=0;s32 o=0;s32 n=(s32)(g->e-g->b)>>2;
if(n){do{s32**s=(s32**)(g->b+o);s32*x=*s;if(x){s32*q=(s32*)((u8*)x+8);do{s32*nx=*(s32**)x;func_0033ED08(q,2);func_002B2028(x);x=nx;q=(s32*)((u8*)x+8);}while(x);}i++;*s=0;o=i<<2;}while(i<(u32)((s32)(g->e-g->b)>>2));}
g->d=0;}
