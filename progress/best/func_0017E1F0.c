extern volatile int func_003F9698(char *, ...);
extern char D_0046F670[];
extern char D_0046F688[];
extern char D_0046F6B8[];
extern s32 D_00421E78[];
void func_0017E1F0(void)
{
  s32 max;
  s32 *entry;
  max = 0;
  func_003F9698(D_0046F670);
  entry = D_00421E78;
  if (entry[0] != (-2))
  {
    do
    {
      s32 id = entry[0];
      s32 *next = entry + 3;
      if (id >= 0)
      {
        if (max < id)
        {
          max = id;
        }
        if (next[0] != (-2))
        {
          s32 *check = next;
          do
          {
            if (entry[0] == check[0])
            {
              if (entry[1] == check[1])
              {
                func_003F9698(D_0046F688, entry[0]);
              }
            }
            check += 3;
          }
          while (check[0] != (-2));
        }
      }
      entry = next;
    }
    while (entry[0] != (-2));
  }
  func_003F9698(D_0046F6B8, max);
}

