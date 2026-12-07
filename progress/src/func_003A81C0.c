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
s32 func_003A80D0(long);
s32 func_003A8118(s32);
M2C_UNK func_003AEF40(s32, s32, s32);
void func_003A81C0(s32 arg0)
{
  s32 temp_17;
  temp_17 = func_003A80D0(arg0);
  func_003AEF40(arg0, temp_17, func_003A8118(arg0));
}

