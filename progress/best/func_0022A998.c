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
void func_0022A998(M2C_UNK **arg0)
{
  M2C_UNK **new_var2;
  M2C_UNK *temp_3;
  M2C_UNK *new_var;
  M2C_UNK *var_2;
  new_var2 = arg0;
  new_var = (temp_3 = *new_var2);
  var_2 = new_var;
  do
  {
    var_2 = *var_2;
  }
  while (var_2 != (*new_var2));
}

