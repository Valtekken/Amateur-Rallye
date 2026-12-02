extern s32 func_001DCC78(void *, s32, s32, s32);
extern s32 func_001DCDA8(s32, s32);
extern u8 D_00477228[];
struct S_arg0
{
  s32 field0;
  void *vtable;
  s32 field8;
  s32 fieldC;
  s32 field10;
};
struct S_arg1
{
  s32 unk0;
  s32 unk4;
  s32 *field8;
  s32 fieldC;
  s32 field10;
};
void *func_001DC420(void *arg0, void *arg1)
{
  int new_var;
  struct S_arg0 *p = arg0;
  s32 i = 0;
  struct S_arg1 *a1 = arg1;
  s32 j;
  p->vtable = (void *) D_00477228;
  new_var = 0;
  p->field0 = new_var;
  p->field8 = 0;
  p->fieldC = new_var;
  p->field10 = 0;
  func_001DCDA8(a1->fieldC, a1->field10);
  if (p->field10 > new_var)
  {
    do
    {
      j = 0;
      if (p->fieldC > new_var)
      {
        do
        {
          func_001DCC78(p, j, i, a1->field8[(i * a1->fieldC) + j]);
          j++;
        }
        while (j < p->fieldC);
      }
      i++;
    }
    while (i < p->field10);
  }
  return p;
}

