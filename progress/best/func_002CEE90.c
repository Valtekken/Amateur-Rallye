extern void *func_002D04D0(void);
extern void func_002CE930(void *, s32, s32, s32);
extern void func_00403370(void);
extern void func_0030D4D0(s32);
extern s32 func_002CD128(void);
extern void func_002CD170(s32);
extern s32 D_004297F4;
extern s32 D_004297F8;
void func_002CEE90(void *arg0, f32 arg1)
{
  void *p;
  s32 v;
  s32 t;
  s32 i;
  D_004297F4 = 0;
  func_002D04D0();
  p = func_002D04D0();
  t = (s32) ((arg1 * 12287.0f) * (*((f32 *) (((u8 *) p) + 0x14))));
  if (t >= 0)
  {
    v = t;
    if ((t + 1) >= (0x3000 + 1))
    {
      v = 0x2FFF;
    }
  }
  else
  {
    v = 0;
  }
  t = v;
  i = 0x13;
  func_002CE930(arg0, 0, t, 0xEB3);
  D_004297F8 = t;
  func_00403370();
  func_0030D4D0(0);
  do
  {
    i--;
    func_00403370();
    func_002CD170(func_002CD128());
  }
  while (i >= 0);
  func_0030D4D0(0);
}

