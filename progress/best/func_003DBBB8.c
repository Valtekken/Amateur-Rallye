s64 func_003DBBB8(s64 a,u64 b){
s32 t=((s32)(a>>32)&0x7ff00000)+0xfcc00000;
union {u64 u; u32 w[2];} r;
volatile s32 pad[4];
(void)pad;
if(t>0){r.w[1]=t;r.w[0]=0;}
else {s32 e=(-t)>>20;if(e<20){r.w[1]=0x80000>>e;r.w[0]=0;}else {e-=20; b &= 0xffff0000ULL; r.u=b; r.w[0]=e<31?1<<(31-e):1;}}
return r.u;
}
