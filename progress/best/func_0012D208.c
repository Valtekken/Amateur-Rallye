#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
void func_0012D208(void *arg0, s32 arg1)
{
  int new_var;
  void *new_var2;
  s32 temp_2_2;
  s32 temp_4;
  s32 temp_5;
  s32 temp_2;
  s32 temp_7;
  s32 var_2;
  f32 delta;
  temp_2 = ((*((s32 *) (((s8 *) arg0) + 0x14))) - (*((s32 *) (((s8 *) arg0) + 0x10)))) * 0xB6DB6DB7;
  temp_7 = *((s32 *) (((s8 *) arg0) + 0x1C));
  temp_4 = (temp_2 >> 1) >> 1;
  temp_2_2 = ((s32) (temp_4 + (((u32) temp_2) >> 0x1F))) >> 1;
  if (arg1 < (temp_7 - temp_2_2))
  {
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) (arg1 + temp_4);
  }
  else
    if ((temp_7 + temp_2_2) < arg1)
  {
    *((s32 *) (((s8 *) arg0) + 0x1C)) = (s32) (arg1 - temp_4);
  }
  else
  {
 do { *((s32 *) (((s8 *) arg0) + 0x1C)) = arg1; } while (0);
  }
  temp_5 = *((s32 *) (0x1C + ((s8 *) arg0)));
  delta = (*((f32 *) (((s8 *) arg0) + 0x20))) - ((f32) temp_5);
  if (temp_5 < 0)
  {
    new_var = (*((s32 *) (((s8 *) arg0) + 0x14))) - (*((s32 *) (((s8 *) arg0) + 0x10)));
    new_var2 = arg0;
    var_2 = temp_5 + (((s32) (new_var * 0xB6DB6DB7)) >> 2);
    *((s32 *) (((s8 *) new_var2) + 0x1C)) = var_2;
  }
  else
  {
    s32 lim = ((s32) (((*((s32 *) (((s8 *) arg0) + 0x14))) - (*((s32 *) (((s8 *) arg0) + 0x10)))) * 0xB6DB6DB7)) >> 2;
    var_2 = temp_5 - lim;
    if (((u32) temp_5) >= ((u32) lim))
    {
      *((s32 *) (((s8 *) arg0) + 0x1C)) = var_2;
    }
  }
  *((f32 *) (((s8 *) arg0) + 0x20)) = ((f32) (*((s32 *) (((s8 *) arg0) + 0x1C)))) + delta;
}
