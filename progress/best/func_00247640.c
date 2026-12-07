extern void func_001CAED8(void *, void **, void **);
typedef struct 
{
  void **begin;
  void **end;
  void **cap;
} Vec;
void func_00247640(void *arg0, void *arg1, Vec *arg2)
{
  void **p = arg2->begin;
  s32 n = ((s32) (((u8 *) arg2->end) - ((u8 *) arg2->begin))) >> 2;
  s32 i = 0;
  if (n > 0)
  {
    do
    {
      if ((*p) == arg1)
      {
        return;
      }
      i++;
      p++;
    }
    while (i < n);
  }
  if (arg2->end != arg2->cap)
  {
    if (arg2->end != 0)
    {
 do { } while (0);
      *arg2->end = arg1;
    }
    arg2->end++;
    return;
  }
  func_001CAED8(arg2, arg2->end, &arg1);
}
