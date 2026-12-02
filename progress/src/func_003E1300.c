void func_003E11E8(void *arg0, int arg1, int arg2);
void func_003E1348(void *arg0, int arg1, int arg2);
void func_003E1300(void *arg0, int arg1, int arg2)
{
  int new_var2;
  void *p = *((void **) (((u8 *) arg0) + 0x40));
  void *new_var4;
  void **new_var3;
  new_var4 = p;
  new_var2 = 3;
  if ((*((s32 *) (((u8 *) new_var4) + 0x174))) != new_var2)
  {
    func_003E1348(arg0, arg1, arg2);
    return;
  }
  new_var3 = &arg0;
  p = *new_var3;
  func_003E11E8(*new_var3, arg1, arg2);
}
