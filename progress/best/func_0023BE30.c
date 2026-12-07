s32 func_0023BE30(void *arg0, u8 *arg1)
{
  s32 count = ((s32) ((*((void **) (arg1 + 4))) - (*((void **) (arg1 + 0))))) >> 2;
  s32 n = count - 1;
  s32 i = 0;
  if (n > 0)
  {
    void **base = *((void ***) (arg1 + 0));
    s32 j = i + 1;
    s32 limit = n;
    do
    {
      void *p = base[i];
      void *q = base[j];
      if ((*((f32 *) (((u8 *) p) + 0x18))) < (*((f32 *) (((u8 *) q) + 0x18))))
      {
        return 0;
      }
      if (arg1)
      {
        i = j;
        j = i + 1;
      }
      else
      {
        i = j;
        j = i + 1;
      }
    }
    while (i < limit);
  }
  return 1;
}

