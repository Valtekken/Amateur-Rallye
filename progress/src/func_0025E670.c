f32 func_0025E6F8(void *, s32);
void func_0025E670(void *arg0)
{
  int new_var;
  f32 *temp_16;
  s32 *temp_2;
  s32 temp_19;
  s32 temp_3;
  s32 var_17;
  temp_19 = ((s32) ((*((s32 *) (((s8 *) arg0) + 0x9C))) - (*((s32 *) (((s8 *) arg0) + 0x98))))) >> 2;
  var_17 = 0;
  new_var = 0;
  if (temp_19 > new_var)
  {
    do
    {
      temp_3 = var_17 * 4;
      temp_2 = (*((s32 *) (((s8 *) arg0) + 0x98))) + temp_3;
      var_17 += 1;
      temp_16 = (*((s32 *) (((s8 *) arg0) + 0x18))) + temp_3;
      *temp_16 = func_0025E6F8(arg0, *temp_2);
    }
    while (var_17 < temp_19);
  }
}
