typedef union 
{
  u64 bits;
  struct 
  {
    u64 mant : 52;
    u64 exp : 11;
    u64 sign : 1;
  } f;
} DoubleBits;
typedef struct 
{
  s32 type;
  s32 sign;
  s32 exp;
  s32 pad;
  u64 mant;
} Wide;
void func_002ABBE8(DoubleBits *a, Wide *b)
{
  u64 bits = a->bits;
  u32 e = ((u32) (bits >> 52)) & 0x7FFu;
  u64 new_var;
  u64 m = bits & 0xFFFFFFFFFFFFFULL;
  b->sign = (s32) (bits >> 63);
  if (e == 0)
  {
    b->type = 2;
    return;
  }
  if (e == 2047)
  {
    new_var = m;
    if (new_var == 0)
    {
 do { } while (0);
      b->type = 4;
      return;
    }
    if (m & (1ULL << 51))
    {
      b->type = 1;
    }
    else
    {
      b->type = 0;
    }
    b->mant = m;
    return;
  }
  b->exp = (s32) e;
  b->exp = b->exp - 1023;
  b->type = 3;
  b->mant = (m << 8) | (1ULL << 60);
}
