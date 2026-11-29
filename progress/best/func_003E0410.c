typedef struct {u64 x,y;} __attribute__((packed)) Pair; typedef struct {u64 a; u32 b,c;u64 d,e; int f,g,h;} P;
extern u64 func_003E7530(void*,u8);extern void func_003E7580(void*),func_003E75C8(void*,int),func_003E1708(int,const char*);extern char D_00489998[],D_004899A8[];
#define R(n) func_003E7530(b,n)
#define POS (*(s64*)((char*)b+24))
#define T(n) ((u64)(n)<<32)
int func_003E0410(int a,register void *b,register P *p){
 unsigned char tab[16];register u64 id,x,y,z,flags,skip,ext;register int len,bit,remain,i; register s64 pos;
 *(Pair*)tab=*(Pair*)D_00489998;
 p->h=POS;R(24);p->a=R(8)<<32;p->b=R(16);p->d=-1;p->e=-1;id=p->a;
 if(id==T(0xbc)||id==T(0xbe)||id==T(0xbf)||id==T(0xf0)||id==T(0xf1)||id==T(0xff)||id==T(0xf2)||id==T(0xf8)){
  len=p->b;if(id==T(0xbf)){p->a|=(u32)R(32);len-=4;} if(len)func_003E75C8(b,len);return 1;
 }
 R(2);p->c=R(2);R(4);flags=R(2);bit=R(1);skip=R(4);ext=R(1);len=R(8);pos=(s32)POS;
 if(flags&2){R(4);x=R(3);func_003E7580(b);y=R(15);func_003E7580(b);z=R(15);func_003E7580(b);p->d=((x>>2)&1)<<32 | (u32)((x<<30)|(y<<15)|z);}
 if(flags==3){R(4);x=R(3);func_003E7580(b);y=R(15);func_003E7580(b);z=R(15);func_003E7580(b);p->e=((x>>2)&1)<<32 | (u32)((x<<30)|(y<<15)|z);}
 if(bit==1)R(48);if(skip)R(tab[skip]);
 if(ext==1){x=R(1);y=R(1);z=R(1);flags=R(1);R(3);skip=R(1);if(x==1){R(48);R(48);R(32);}if(y==1){func_003E1708(a,D_004899A8);return 0;}if(z==1)R(16);if(flags==1)R(16);if(skip==1){func_003E7580(b);x=R(7);for(i=0;i<x;i++)R(8);}}
 remain=len-(int)((POS-pos)>>3);if(remain)func_003E75C8(b,remain);remain=p->b-len;p->g=remain-3;p->f=POS;remain-=3;if(p->a==T(0xbd)){p->a|=(u32)R(32);remain-=4;}if(remain)func_003E75C8(b,remain);return 1;
}
