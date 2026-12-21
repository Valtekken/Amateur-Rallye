s32 func_0026DD10(s32 arg0, s32 arg1, s32 arg2)
{
  register s32 ret = arg2;
  s32 *new_var;
  register s32 *src = (s32 *) (arg0 + 0x24);
  register s32 *dst = (s32 *) (arg2 + 0x24);
  if (arg0 != arg1)
  {
    do
    {
      new_var = dst + 4;
      if (ret != 0)
      {
        *((f32 *) (dst - 9)) = *((f32 *) (src - 9));
        *((f32 *) (dst - 8)) = *((f32 *) (src - 8));
        *((f32 *) (dst - 7)) = *((f32 *) (src - 7));
        *((f32 *) (dst - 6)) = *((f32 *) (src - 6));
        *((f32 *) (dst - 5)) = *((f32 *) (src - 5));
        *((f32 *) (dst - 4)) = *((f32 *) (src - 4));
        *((f32 *) (dst - 3)) = *((f32 *) (src - 3));
        *((f32 *) (dst - 2)) = *((f32 *) (src - 2));
        *((f32 *) (dst - 1)) = *((f32 *) (src - 1));
        *((f32 *) (dst + 0)) = *((f32 *) (src + 0));
        *((f32 *) (dst + 1)) = *((f32 *) (src + 1));
        *((f32 *) (dst + 2)) = *((f32 *) (src + 2));
        *((f32 *) (dst + 3)) = *((f32 *) (src + 3));
        *((f32 *) new_var) = *((f32 *) (src + 4));
        *((f32 *) (dst + 5)) = *((f32 *) (src + 5));
        *((f32 *) (dst + 6)) = *((f32 *) (src + 6));
        *((f32 *) (dst + 7)) = *((f32 *) (src + 7));
        *((f32 *) (dst + 8)) = *((f32 *) (src + 8));
        *((f32 *) (dst + 9)) = *((f32 *) (src + 9));
        dst[10] = src[10];
        *((f32 *) (dst + 11)) = *((f32 *) (src + 11));
        dst[12] = src[12];
      }
      src += 0x60 / 4;
      arg0 += 0x60;
      dst += 0x60 / 4;
      ret += 0x60;
    }
    while (arg0 != arg1);
  }
  return ret;
}

