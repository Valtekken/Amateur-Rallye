extern s32 func_00168380(void *);
extern void *func_00168378(void *);
extern f32 func_0016D078(s32);
extern f32 func_003F3978(f32, f32);
extern f32 fabsf(f32);
f32 func_00168BA0(void *arg0, f32 fp)
{
  char *s0 = (char *) arg0;
  f32 f22;
  f32 f20;
  f32 f21;
  f32 f23;
  f32 f3;
  f32 f0;
  f32 f1;
  f32 f2;
  void *q;
  s32 r;
  r = func_00168380(s0);
  if (r == (-1))
  {
    if (1)
    {
      f22 = *((f32 *) (((char *) func_00168378(s0)) + 0x10));
    }
  }
  else
  {
    f22 = *((f32 *) (s0 + 0x9C));
  }
  r = func_00168380(s0);
  if (r != (-1))
  {
    f20 = *((f32 *) (((char *) func_00168378(s0)) + 0x8));
  }
  else
  {
 do { f20 = 2.4f; } while (0);
  }
  f21 = f20;
  q = func_00168378(s0);
  f23 = *((f32 *) (((char *) q) + 0x1C));
  f0 = fabsf(fp);
  f3 = *((f32 *) (s0 + 0xA0));
  f1 = *((f32 *) (s0 + 0x48));
  f2 = *((f32 *) (s0 + 0x4C));
  f20 = f22 + f2;
  f21 = f21 + f1;
  if (f3 < f0)
  {
    f0 = f3;
  }
  f20 = f21 + ((f20 - f21) * func_003F3978((f3 - f0) / f3, *((f32 *) (s0 + 0x58))));
  f20 = f20 + f23;
  return f20 + func_0016D078(*((s32 *) (s0 + 0x38)));
}
