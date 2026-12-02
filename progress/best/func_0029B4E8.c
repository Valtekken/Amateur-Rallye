typedef struct 
{
  char pad_0[0x4C];
  void *unk4C;
  void *unk50;
} arg1_t;
typedef struct 
{
  char pad_0[0x54];
  f32 unk54;
  f32 unk58;
  f32 unk5C;
  f32 unk60;
  f32 unk64;
  f32 unk68;
} arg0_t;
extern void func_0029B5E8(arg0_t *a, void *b, f32 c);
extern void func_0029B988(arg0_t *a, void *b, f32 c);
inline f32 inline_fn(f32 *arg0)
{
  return arg0[2];
}

void func_0029B4E8(arg0_t *arg0, arg1_t *arg1, f32 f12)
{
  void *selected_base;
  f32 *v1p;
  f32 *a2;
  f32 epsilon;
  s32 v1;
  f32 f0;
  f32 f1;
  f32 f3;
  epsilon = 1.0e-6f;
  a2 = (f32 *) (((char *) arg0) + 0x60);
  void *base1 = arg1->unk4C;
  void *base2 = arg1->unk50;
  if (base1)
  {
    selected_base = ((char *) base1) + 0x20;
  }
  else
  {
    selected_base = ((char *) base2) + 0x20;
  }
  v1p = (f32 *) (((char *) selected_base) + 0x30);
  v1 = 0;
  f0 = v1p[0];
  f3 = f0;
  if (fabsf(arg0->unk60 - f0) <= epsilon)
  {
    f0 = a2[1];
    f1 = v1p[1];
    if (fabsf(f0 - f1) <= epsilon)
    {
      f0 = inline_fn(a2);
      f1 = inline_fn(v1p);
      if (fabsf(f0 - f1) <= epsilon)
      {
        v1 = 1;
      }
    }
  }
  if (v1 == 0)
  {
    f32 *dest = (f32 *) (((char *) arg0) + 0x54);
    dest[0] = f3;
    dest[1] = v1p[1];
    dest[2] = inline_fn(v1p);
  }
  func_0029B5E8(arg0, selected_base, f12);
  func_0029B988(arg0, selected_base, f12);
}

