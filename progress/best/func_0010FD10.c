extern int func_001E4280(void);
extern int func_00194738(int);
extern int func_00194C40(void);
extern void func_00194CD0(int, int, int);
extern int func_00194D58(int, int);
extern void func_00195700(int, int, int);
extern int func_00195788(int, int);
extern void func_00195C68(int, int, float);
extern float func_00195CF0(int, int);
extern int func_00196028(void);
extern float func_00196A70(int, int);
extern int func_00196C10(int, int);
extern int func_00196E10(void);
extern void func_001D4040(void *, const char *);
extern int func_001E3650(int, void *);
extern void func_001E3EC0(int, void *, int);
extern char D_00445BF0[];
extern char D_00445DC0[];
int func_0010FD10(void)
{
  unsigned int sp[4];
  int v16 = 0;
  int v17;
  int v18;
  int off;
  int t2;
  int r3;
  int k;
  v17 = func_00196C10(func_00196E10(), 0);
  if (func_00194738(func_00194C40()) != 0)
  {
    v16 = func_00196C10(func_00196E10(), 1);
  }
  v18 = v17;
  if ((v16 > 0) && (v16 < v18))
  {
    v18 = v16;
  }
  if (((unsigned int) (v18 - 1)) < 3)
  {
    k = func_001E4280();
    func_001D4040(sp, D_00445DC0);
    off = func_001E3650(k, (void *) sp);
    t2 = (off * 0xB) + 0x3C;
    r3 = func_00194D58(func_00196028(), t2);
    if ((v18 < r3) || (r3 == 0))
    {
      func_00194CD0(func_00196028(), t2, v18);
    }
    if (v18 == 1)
    {
      switch (off)
      {
        case 0:
          if (!func_00195788(func_00196028(), 9))
        {
          k = func_001E4280();
          func_001D4040(sp, D_00445BF0);
          func_001E3EC0(k, (void *) sp, 6);
        }
          func_00195700(func_00196028(), 9, 1);
          break;

        case 1:
          if (!func_00195788(func_00196028(), 0xA))
        {
          k = func_001E4280();
          func_001D4040(sp, D_00445BF0);
          func_001E3EC0(k, (void *) sp, 0xE);
        }
          func_00195700(func_00196028(), 0xA, 1);
          break;

        case 2:
          if (!func_00195788(func_00196028(), 0xB))
        {
          k = func_001E4280();
          func_001D4040(sp, D_00445BF0);
          func_001E3EC0(k, (void *) sp, 0x16);
        }
          func_00195700(func_00196028(), 0xB, 1);
          break;

      }

    }
  }
  {
    float a = func_00195CF0(func_00196028(), 0x27);
    float b = func_00196A70(func_00196E10(), 0);
    if (b <= a)
    {
      func_00195C68(func_00196028(), 0x27, b);
    }
  }
  {
    int cond = func_00194738(func_00194C40());
    if (cond != 0)
    {
      float a = func_00195CF0(func_00196028(), 0x27);
      float b = func_00196A70(func_00196E10(), 1);
      if (b <= a)
      {
        func_00195C68(func_00196028(), 0x27, b);
      }
    }
    return v18 == 1;
  }
}
