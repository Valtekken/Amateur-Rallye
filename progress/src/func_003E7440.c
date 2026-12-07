typedef struct {u64 bits;u8 *start,*cur;u32 count;u64 total;u8 *wrap,*end;u32 size;} BS;
void func_003E7498(BS*,s32);
void func_003E7440(BS*p,u8*b,u8*c,s32 n){p->start=b;p->bits=0;p->cur=b;p->count=0;p->total=0;p->wrap=c;p->end=c+n;p->size=n;func_003E7498(p,0);}
