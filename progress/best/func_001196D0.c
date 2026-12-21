extern void func_00119A98(s32, s32, s32);
extern s32 func_00119CB0(s32);
extern void func_0011AC88(s32);
extern s32 func_00191710(s32);
extern void func_00191C50(s32, s32);
extern s32 func_00193B60(void);
extern s32 func_00194738(s32);
extern u32 func_00194B18(s32);
extern s32 func_00194C40(void);
extern s32 func_001965A8(s32);
extern s32 func_00196E10(void);
extern void func_001D4040(char *, const char *);
extern void func_001E3EC0(s32, char *, s32);
extern void func_002A1290(s32, char *, s32);
extern s32 func_002A1700(void);
extern char D_00445BE0[];
extern char D_00445BF0[];
extern char D_00445C10[];
extern char D_00445C30[];
extern char D_00445C50[];
extern char D_00445C70[];
inline s32 inline_fn(s32 arg0)
{
  return arg0;
}

s32 func_001196D0(s32 arg0)
{
  char buf[16];
  s32 var_18 = -1;
  s32 var_17 = -1;
  s32 var_16 = -1;
  s32 temp_19 = func_00191710(func_00193B60());
  u32 sv = func_00194B18(func_00194C40());
  s32 h;
  s32 t;
  s32 a;
  s32 b;
  switch (sv)
  {
    case 0:
      var_17 = 0xA;
      var_18 = 0xC;
      var_16 = 0xA;
      break;

    case 1:
      var_17 = 0xD;
      var_18 = 0xF;
      var_16 = 0xD;
      break;

    case 2:
      var_17 = 0x10;
      var_18 = 0x12;
      var_16 = 0x10;
      break;

    case 3:
      var_17 = 0x13;
      var_18 = 0x15;
      var_16 = 0x13;
      break;

    case 4:
      var_17 = 0x16;
      var_18 = 0x18;
      var_16 = 0x16;
      break;

    case 5:
      var_17 = 0x24;
      var_18 = 0x26;
      var_16 = 0x24;
      break;

  }

  func_00119A98(arg0, temp_19 - var_17, var_16);
  temp_19++;
  h = func_002A1700();
  func_001D4040(buf, D_00445BE0);
  func_002A1290(h, buf, 3);
  if (var_18 < temp_19)
  {
    h = inline_fn(func_001E4280());
    func_001D4040(buf, D_00445BF0);
    func_001E3EC0(h, buf, -1);
    h = func_001E4280();
    func_001D4040(buf, D_00445C10);
    func_001E3EC0(h, buf, -1);
    h = func_001E4280();
    func_001D4040(buf, D_00445C30);
    func_001E3EC0(h, buf, -1);
    t = func_00119CB0(arg0);
    h = func_002A1700();
    func_001D4040(buf, D_00445BE0);
    func_002A1290(h, buf, 3);
    h = 0;
    if (t != h)
    {
      if (func_00194B18(func_00194C40()) == 5)
      {
        h = func_001E4280();
        func_001D4040(buf, D_00445C50);
        func_001E3EC0(h, buf, 0x13);
        t = func_00194738(func_00194C40());
        if (t != 0)
        {
          h = func_001E4280();
          func_001D4040(buf, D_00445C70);
          func_001E3EC0(h, buf, 0x20);
        }
        else
        {
          h = func_001E4280();
          if (1)
          {
            func_001D4040(buf, D_00445C70);
            func_001E3EC0(h, buf, 2);
          }
        }
        if (t)
        {
          return 0x2B;
        }
        else
        {
          return 0x2B;
        }
      }
      t = func_001965A8(func_00196E10());
      sv = func_00194B18(func_00194C40());
      a = sv * 3;
      b = t + 3;
      t = a + b;
      h = func_001E4280();
      func_001D4040(buf, D_00445C50);
      func_001E3EC0(h, buf, t);
      h = func_001E4280();
      func_001D4040(buf, D_00445C70);
      func_001E3EC0(h, buf, 0x11);
      return 0x2B;
    }
    if (func_00194B18(func_00194C40()) == 5)
    {
      s32 t2 = func_00194738(func_00194C40());
      if (t2 != 0)
      {
        return 0x20;
      }
      return 2;
    }
    return 0x11;
  }
  func_0011AC88(arg0);
  func_00191C50(func_00193B60(), temp_19);
  t = func_00194738(func_00194C40());
  if (t != 0)
  {
    return 0x35;
  }
  return 0x24;
}
