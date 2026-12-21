s32 func_001EF980(void *arg0, s32 arg1)
{
  s32 **end = *((s32 ***) (((char *) arg0) + 4));
  s32 **it = *((s32 ***) arg0);
  int new_var;
  if (it != end)
  {
    s32 **bound = end;
    do
    {
      s32 *elem = *it;
      s32 lo = elem[0];
      s32 hi = elem[1];
      new_var = 2;
      if ((((hi - lo) * ((s32) 0xAAAAAAAB)) >> new_var) != arg1)
      {
        return 0;
      }
      it++;
    }
    while (it != bound);
  }
  if (end)
  {
    return 1;
  }
  else
  {
    return 1;
  }
}

