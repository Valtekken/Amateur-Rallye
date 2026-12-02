typedef struct 
{
  s32 field_00;
  void *field_04;
  s32 field_08;
  f32 field_0C;
  f32 field_10;
  f32 field_14;
  f32 field_18;
  f32 field_1C;
  f32 field_20;
  s32 field_24;
  s32 field_28;
  s32 field_2C;
  s32 field_30;
} S_func_001EFAD0_arg0;
extern void func_0020FAF0(void *, s32, s32, s32 *);
inline f32 inline_fn(f32 *arg0, int arg1)
{
  return arg0[arg1];
}

void *func_001EFAD0(S_func_001EFAD0_arg0 *arg0, f32 *arg1, f32 fparg0)
{
  s32 *dst;
  f32 *src;
  f32 half;
  s32 i;
  s32 sp10;
  volatile char pad[16];
  half = 0.5f;
  arg0->field_00 = 0;
  arg0->field_04 = NULL;
  arg0->field_08 = 0;
  dst = &arg0->field_24;
  src = arg1;
  i = 2;
  do
  {
    f32 f0;
    f32 f3;
    f32 diff;
    f32 d;
    f32 fval;
    f32 sum;
    f32 prod;
    f32 fh;
    f32 res;
    s32 val;
    i--;
    f0 = inline_fn(src, 0);
    f3 = inline_fn(src, 3);
    diff = f3 - f0;
    d = diff / fparg0;
    *((f32 *) (((u8 *) dst) - 0x18)) = diff;
    val = ((s32) d) + 1;
    *dst = val;
    fval = ((f32) val) * fparg0;
    f0 = inline_fn(src, 0);
    f3 = src[3];
    sum = f0 + f3;
    prod = sum * half;
    fh = fval * half;
    res = prod - fh;
    *((f32 *) (((u8 *) dst) - 0x18)) = fval;
    *((f32 *) (((u8 *) dst) - 0xC)) = res;
    src += 1;
    dst += 1;
  }
  while (i >= 0);
  sp10 = 0;
  {
    s32 t = arg0->field_24 * arg0->field_28;
    arg0->field_30 = t;
    func_0020FAF0(arg0, arg0->field_00, t * arg0->field_2C, &sp10);
  }
  return arg0;
}

