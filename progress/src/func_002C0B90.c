extern u32 func_002C07C8(s32, u32, u8 *, s32 *);

s32 func_002C0B90(s32 ar0, u32 ar1, u8 *ar2, s32 *ar3)
{
  u32 len;
  u8 *dp;
  u8 *src;
  u8 c;
  u32 rem;
  dp = ar2;
  if (ar1 < 0xE)
  {
    len = ar1;
  }
  else
  {
    len = func_002C07C8(ar0, ar1, ar2, ar3);
    dp = ar2 + (*ar3);
  }
  if (len != 0)
  {
    src = ((u8 *) (ar0 + ar1)) - len;
    if (dp != ar2)
    {
      goto encode;
    }
    if (len >= 0xEF)
    {
      goto encode;
    }
    *dp = (u8) (len + 0x11);
    goto inc_copy;
    encode:
    if (len < 4)
    {
      dp[-2] |= (u8) len;
      goto copy;
    }

    if (len < 0x13)
    {
      *dp = (u8) (len - 3);
      goto inc_copy;
    }
    rem = len - 0x12;
    *dp = 0;
    dp++;
    while (rem >= 0x100)
    {
      rem -= 0xFF;
      *dp = 0;
      dp++;
    }
    *dp = (u8) rem;
    inc_copy:
    dp++;

    copy:
    do
    {
      c = *src;
      len--;
      src++;
      *dp = c;
      dp++;
    }
    while (len != 0);

  }
  *dp = 0x11;
  dp++;
  *dp = 0;
  dp++;
  *dp = 0;
  dp++;
  *ar3 = (s32) (dp - ar2);
  return 0;
}
