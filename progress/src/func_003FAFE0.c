s8 *func_003FAFE0(s8 *p, s8 *d, s8 **save)
{
  s8 c;
  s8 t;
  s8 *q;
  s8 *ret;
  if (!p)
  {
    p = *save;
    if (!p)
    {
      return 0;
    }
  }
  again:
  c = *(p++);

  q = d;
  while ((t = *(q++)) != 0)
  {
    if (c == t)
    {
      goto again;
    }
  }

  ret = p - 1;
  if (!c)
  {
    *save = 0;
    return 0;
  }
  c = *p;
  for (;;)
  {
    q = d;
    p++;
    do
    {
      t = *(q++);
      if (t == c)
      {
        c = 0;
        if (!t)
        {
          p = c;
        }
        else
        {
          p[-1] = 0;
        }
        *save = p;
        return ret;
      }
    }
    while (t);
    c = *p;
  }

}

