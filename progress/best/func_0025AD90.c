extern s32 func_0023FBB0(void *, void *);
extern void func_0023F7D8(void *);
s32 func_0025AD90(void *arg0, void *arg1)
{
  s32 i = 0;
  s32 count;
  func_0023F7D8(arg1);
  count = ((s32) (((u8 *) (*((void **) (((u8 *) arg1) + 4)))) - ((u8 *) (*((void **) arg1))))) >> 2;
  if (count > 0)
  {
    do
    {
      void **base = *((void ***) arg1);
      char off = i << 2;
      void *elem = *((void **) (((u8 *) base) + off));
      s32 ret = func_0023FBB0(*((void **) (((u8 *) arg0) + 4)), *((void **) (((u8 *) elem) + 0xC)));
      if (ret == 0)
      {
        return 0;
      }
      i++;
    }
    while (i < count);
  }
  return 1;
}

