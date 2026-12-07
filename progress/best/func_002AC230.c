typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef long long s64;
typedef struct 
{
  u32 type;
  s32 sign;
  s32 exp;
  s32 pad;
  u64 mant;
} __attribute__((aligned(16))) F;
extern void func_002ABBE8(s64 *, F *);
extern s64 func_002ABAB8(F *);
extern F D_00494C80;
s64 func_002AC230(s64 a, s64 b)
{
  F x;
  F y;
  F *p;
  F *xp;
  u64 n;
  u64 d;
  u64 mask;
  u64 q;
  u64 less;
  func_002ABBE8(&a, &x);
  func_002ABBE8(&b, &y);
  xp = &x;
  if (x.type < 2)
  {
    p = xp;
  }
  else
    if (y.type < 2)
  {
    p = &y;
  }
  else
  {
    x.sign ^= y.sign;
    if (((x.type ^ 4) == 0) || ((x.type ^ 2) == 0))
    {
      p = &x;
      if (x.type == y.type)
      {
        p = &D_00494C80;
      }
    }
    else
      if ((y.type ^ 4) == 0)
    {
      x.mant = 0;
      x.exp = 0;
      p = &x;
    }
    else
      if ((y.type ^ 2) == 0)
    {
      x.type = 4;
      p = &x;
    }
    else
    {
      n = x.mant;
      q = n;
      d = y.mant;
      x.exp -= y.exp;
      less = q < d;
      if (less)
      {
        x.exp--;
        n *= 2;
        less = n < d;
      }
      mask = 0x1000000000000000ULL;
      q = 0;
      goto test;
      loop:
      less = n < d;

      test:
      if (!less)
      {
        q |= mask;
        n -= d;
      }

      mask >>= 1;
      n *= 2;
      if (mask)
      {
        goto loop;
      }
      if ((q & 0xFF) == 0x80)
      {
        if (q & 0x100)
        {
          q += 0x80;
        }
        else
          if (n)
        {
          q += 0x80;
        }
      }
      x.mant = q;
      p = xp;
    }
  }
  return func_002ABAB8(p);
}

