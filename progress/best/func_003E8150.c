typedef struct {f32 value;u32 pad;s64 ticks;f32 scale,inv;s32 shift;} Timer;
s32 func_002BF920(void);s64 D_002BFA80(s32);f32 func_0040C7F0(s64);extern s32 D_0043BFCC;extern f32 D_0043BFD0;
void func_003E8150(Timer*p){f32 f;if(!D_0043BFCC){s64 now=D_002BFA80(func_002BF920());s32 sh=p->shift;s64 shifted=now>>sh;s64 delta;if(sh==0)shifted=now;delta=shifted-p->ticks;if(delta>>31)p->value=func_0040C7F0(delta)*p->inv;else p->value=(f32)(s32)delta*p->inv;}else p->value=D_0043BFD0-(f32)p->ticks*p->inv;}
