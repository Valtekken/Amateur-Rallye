typedef struct {u64 bits;u8 *start,*cur;u32 count;u64 total;u8 *wrap,*end;u32 size;} BS;
void func_003E7498(BS *p,s32 n){p->bits<<=n;p->count-=n;if(p->count<57){do{u8*q=p->cur;u32 c=p->count;p->bits|=(u64)*q<<(56-c);p->cur=++q;if(q>=p->end)p->cur=p->wrap;p->count=c+8;}while(p->count<57);}p->total+=n;}
