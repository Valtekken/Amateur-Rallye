extern volatile long func_00406B18(s32);
extern s32 D_004411A8;
extern s32 D_004411B0;
struct E { s32 w[4]; };
extern struct E D_004A1040[];
extern s32 SignalSema_2(s32);
extern s32 WaitSema_2(s32);
extern struct E *func_00406610(void);
extern void func_00406B48(void);
extern void func_00406C18(void);
extern s32 func_00407F48(s32, s32);
s32 func_00408690(s32 arg0)
{
  struct E *s2;
  s32 s1;
  func_00406B18(0x9);
  if (D_004411A8 == 0)
  {
    func_00406C18();
  }
  func_00406B48();
  s2 = func_00406610();
  if (s2 == 0)
  {
    return -0x13;
  }
  s1 = func_00407F48(arg0, 0x9);
  if (s1 < 0)
  {
    WaitSema_2(D_004411B0);
    s2->w[1] = 0;
    SignalSema_2(D_004411B0);
    return s1;
  }
  WaitSema_2(D_004411B0);
  s2->w[0] = s1;
  s1 = s2 - D_004A1040;
  SignalSema_2(D_004411B0);
  return s1;
}
