void *func_003FFA18(s32, s32, s32);
void *func_003FFAF0(s32, void *, s32, s32);
void *func_003FFC08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_7;
  s32 temp_lo;
  s32 var_17;
  s32 var_17_2;
  s32 var_18;
  s32 var_5_2;
  s32 var_7;
  s8 *var_16;
  s8 *var_16_2;
  s8 temp_7_2;
  void *var_5;
  temp_lo = ((s32) (arg3 + 8)) / 9;
  var_7 = 1;
  var_5_2 = 0;
  if (var_7 < temp_lo)
  {
    var_18 = arg2 < 0xA;
    do
    {
      if (arg0 || arg2)
      {
        var_7 *= 2;
        var_5_2 += 1;
      }
      else
      {
        var_7 *= 2;
        var_5_2 += 1;
      }
    }
    while (var_7 < temp_lo);
  }
  else
  {
    var_18 = arg2 < 0xA;
  }
  var_17 = 9;
  var_5 = func_003FFA18(arg0, var_5_2, var_7);
  ((s32 *) var_5)[5] = arg4;
  ((s32 *) var_5)[4] = 1;
  if (var_18 == 0)
  {
    var_16 = (s8 *) (arg1 + 9);
    do
    {
      var_17 += 1;
      temp_7 = (*var_16) - 0x30;
      var_16 += 1;
      var_5 = func_003FFAF0(arg0, var_5, 0xA, temp_7);
    }
    while (var_17 < arg2);
    var_16_2 = var_16 + 1;
  }
  else
  {
    var_16_2 = (s8 *) (arg1 + 0xA);
  }
  var_17_2 = arg3 - var_17;
  if (var_17 < arg3)
  {
    do
    {
      temp_7_2 = *var_16_2;
      var_16_2 += 1;
      var_17_2 -= 1;
      var_5 = func_003FFAF0(arg0, var_5, 0xA, temp_7_2 - 0x30);
    }
    while (var_17_2 != 0);
  }
  return var_5;
}

