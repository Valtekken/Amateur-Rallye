typedef struct 
{
  void **unk0;
  s32 unk4;
  s32 pad8;
  void **unkC;
  s32 unk10;
  s32 pad14;
  void **unk18;
  s32 unk1C;
} S_d;
s32 func_002413A0(S_d *arg0)
{
  void **p;
  s32 count;
  s32 i;
  void *base;
  base = arg0->unk0;
  i = ((s32) arg0->unk4) - ((s32) base);
  count = i >> 2;
  i = 0;
  if (count > 0)
  {
    p = base;
    do
    {
      if ((*((void **) (*p))) == 0)
      {
        return 0;
      }
      p++;
      i++;
    }
    while (i < count);
  }
  base = arg0->unkC;
  count = (((s32) arg0->unk10) - ((s32) base)) >> 2;
  i = 0;
  if (count > 0)
  {
    p = base;
    do
    {
      if ((*((s32 *) (((char *) (*p)) + 0x44))) == 0)
      {
        return 0;
      }
      p++;
      i++;
    }
    while (i < count);
  }
  base = arg0->unk18;
  count = (((s32) arg0->unk1C) - ((s32) base)) >> 2;
  i = 0;
  if (count > 0)
  {
    p = base;
    do
    {
      if ((*((s32 *) (((char *) (*p)) + 0x2C))) == 0)
      {
        return 0;
      }
      p++;
      i++;
    }
    while (i < count);
  }
  return 1;
}

