extern f32 func_00169000(void *, void *);
typedef struct 
{
  f32 a;
  f32 b;
  f32 c;
} E_00169218;
typedef struct 
{
  E_00169218 *start;
  E_00169218 *end;
} V_00169218;
void func_00169218(void *arg0, V_00169218 *arg1)
{
  E_00169218 *base;
  s32 count;
  s32 i;
  s32 off;
  s32 off2;
  i = 1;
  base = arg1->start;
  base->b = func_00169000(arg0, base);
  count = (s32) (((u32) (((u8 *) arg1->end) - ((u8 *) arg1->start))) * 0xAAAAAAABu);
  count = count >> 2;
  if (((u32) i) < ((u32) count))
  {
    off = 0;
    off2 = 12;
    do
    {
      E_00169218 *b = arg1->start;
      *((f32 *) ((((u8 *) b) + off2) + 4)) = *((f32 *) ((((u8 *) b) + off) + 4));
      b = arg1->start;
      {
        E_00169218 *cur = (E_00169218 *) (((u8 *) b) + off2);
        cur->b = func_00169000(arg0, cur);
      }
      i++;
      off += 12;
      off2 += 12;
      count = ((s32) (((u32) (((u8 *) arg1->end) - ((u8 *) arg1->start))) * 0xAAAAAAABu)) >> 2;
    }
    while (((u32) i) < ((u32) count));
  }
}

