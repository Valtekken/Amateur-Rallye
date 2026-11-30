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
void func_00258590(M2C_UNK **arg1)
{
  M2C_UNK *new_var2;
  M2C_UNK *temp_3;
  M2C_UNK *var_2;
  M2C_UNK **new_var;
  ;
  var_2 = *new_var;
  new_var2 = (temp_3 = var_2);
  var_2 = new_var2;
  do
  {
    if (arg1)
    {
      var_2 = *var_2;
    }
    else
    {
      var_2 = *var_2;
    }
  }
  while (var_2 != temp_3);
}

