typedef struct {u64 bits;u8 *start,*cur;u32 count;u64 total;u8 *wrap,*end;u32 size;} BS;
s64 func_003E7478(BS*,s32);
void func_003E7498(BS*,s32);
s64 func_003E7530(BS*p,s32 n){s64 r=func_003E7478(p,n);func_003E7498(p,n);return r;}
