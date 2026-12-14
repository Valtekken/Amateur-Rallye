typedef struct { s32 pad[3]; s32 h; } Obj;
extern void func_0011E650(s32, s32, s32);
extern void func_0011DFB8(s32);
extern s32 func_0011E528(s32);
extern s32 func_00297500(void);
extern s32 func_002971B0(s32);
extern s32 func_00193B60(void);
extern s32 func_00191630(s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern s32 func_00194C40(void);
extern void func_00193E28(s32, s32);
extern s32 func_001E3598(s32, void *);
extern void func_0011E278(s32, s32);
extern s32 func_00110050(void);
extern s32 func_0010D978(s32);
extern s32 func_0011AD90(void);
extern s32 func_001196D0(s32);
extern s32 func_0010BFA0(void);
extern s32 func_0010BBB0(s32);
extern s32 func_0010BDA0(s32);
extern char D_00444C48[], D_00447748[], D_00444B30[];
void func_00138D08(Obj *arg0) {
  s32 buf[4];
  s32 a, r, g;
  func_0011E650(arg0->h, 1, 0);
  func_0011DFB8(arg0->h);
  if (func_0011E528(arg0->h)) return;
  if (func_002971B0(func_00297500()) == 2) func_0011E650(arg0->h, 4, 0);
  else func_0011E650(arg0->h, 1, 0);
  a = func_00191630(func_00193B60());
  r = func_0011E2B8(arg0->h, 1);
  switch (r) {
  case 2:
    g = func_001E4280();
    func_001D4040(buf, D_00444C48);
    func_001E3D10(g, buf, 1);
    func_00193E28(func_00194C40(), 5);
    g = func_001E4280();
    func_001D4040(buf, D_00447748);
    if (func_001E3598(g, buf)) func_0011E278(arg0->h, 0x37);
    else func_0011E278(arg0->h, 0xA);
    return;
  case 1:
    g = func_001E4280();
    func_001D4040(buf, D_00444B30);
    if (func_001E3598(g, buf)) { func_0011E278(arg0->h, 0x32); return; }
    switch (a) {
    case 5:
      func_0011E278(arg0->h, func_0010D978(func_00110050()));
      break;
    case 6:
    case 8:
      func_0011E278(arg0->h, func_001196D0(func_0011AD90()));
      break;
    case 7:
      func_0010BBB0(func_0010BFA0());
      func_0011E278(arg0->h, func_0010BDA0(func_0010BFA0()));
      break;
    }
    return;
  }
}
