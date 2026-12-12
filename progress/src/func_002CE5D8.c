extern void *func_002D04D0(void);
extern volatile unsigned int func_0030C930(s32, s32, s32);
typedef struct 
{
  u8 pad[0x10];
  f32 f10;
} P;
typedef struct 
{
  f32 a;
  f32 b;
  f32 c;
  f32 d;
} Entry;
extern Entry D_00429868[];
void func_002CE5D8(s32 idx, f32 x, f32 y)
{
  P **new_var2;
  f32 f20;
  f32 f21;
  P *p;
  s32 a;
  f32 new_var;
  s32 b;
  new_var2 = &p;
  if (((u32) (idx + -2)) < 0x2E)
  {
    f20 = 8191.0f;
    p = func_002D04D0();
    f21 = 0.9f;
    a = (s32) (((x * f20) * f21) * p->f10);
    p = func_002D04D0();
    new_var = (*new_var2)->f10;
    b = (s32) (((y * f20) * f21) * new_var);
    if (a < 0)
    {
      a = 0;
    }
    else
      if (a >= 0x2000)
    {
      a = 0x1FFF;
    }
    if (b < 0)
    {
      b = 0;
    }
    else
      if (b >= 0x2000)
    {
      b = 0x1FFF;
    }
    func_0030C930(idx, a, b);
    D_00429868[idx].b = x;
    D_00429868[idx].c = y;
  }
}

