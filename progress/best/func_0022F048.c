extern s32 func_00231FE0(void *, void *);
s32 func_0022F048(void *arg0, void *arg1)
{
  s32 n;
  s32 i;
  s32 off;
  i = (*((s32 *) (((u8 *) arg0) + 0x14))) - (*((s32 *) (((u8 *) arg0) + 0x10)));
  n = (((s32) i) * ((s32) 0xB6DB6DB7)) >> 2;
  if (n > 0)
  {
    off = 0;
    i = 0;
    do
    {
      if (func_00231FE0(arg1, ((u8 *) (*((s32 *) (((u8 *) arg0) + 0x10)))) + off) != 0)
      {
        return 0;
      }
      i++;
      off += 0x1C;
    }
    while (i < n);
  }
  return 1;
}

