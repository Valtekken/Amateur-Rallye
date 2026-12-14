typedef struct { s32 pad[3]; s32 h; } Obj;
extern void func_0011DFB8(s32);
extern s32 func_0011E528(s32);
extern s32 func_00297500(void);
extern s32 func_002971B0(s32);
extern void func_0011E650(s32, s32, s32);
extern s32 func_0011E2B8(s32, s32);
extern void func_0011E278(s32, s32);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(s32, void *);
extern void func_001E3D10(s32, void *, s32);
extern s32 func_00194C40(void);
extern s32 func_00193FD8(s32);
extern s32 func_00194738(s32);
extern void func_00193EF0(s32, s32);
extern char D_00444C48[], D_00447748[];
void func_00136838(Obj *arg0) {
  s32 t, s0;
  s32 buf[4];
  func_0011DFB8(arg0->h);
  if (func_0011E528(arg0->h)) return;
  t = func_002971B0(func_00297500());
  if (t == 1 || t == 2) func_0011E650(arg0->h, 6, 0);
  else func_0011E650(arg0->h, 3, 0);
  switch (func_0011E2B8(arg0->h, 1) + 3) {
  case 4:
    s0 = func_001E4280();
    func_001D4040(buf, D_00447748);
    if (func_001E3598(s0, buf)) { func_0011E278(arg0->h, 0x37); return; }
    func_0011E278(arg0->h, 0xA);
    return;
  case 5:
    s0 = func_001E4280();
    func_001D4040(buf, D_00444C48);
    func_001E3D10(s0, buf, 1);
    s0 = func_001E4280();
    func_001D4040(buf, D_00447748);
    if (func_001E3598(s0, buf)) { func_0011E278(arg0->h, 0x37); return; }
    func_0011E278(arg0->h, 0xA);
    return;
  case 6:
    if (func_00193FD8(func_00194C40()) != 0) {
      if (func_00194738(func_00194C40()) != 0) { func_0011E278(arg0->h, 0x17); return; }
      func_0011E278(arg0->h, 0x1B);
      return;
    }
    func_0011E278(arg0->h, 9);
    return;
  case 0:
  case 7:
    func_00193EF0(func_00194C40(), 0);
    if (func_00194738(func_00194C40())) { func_0011E278(arg0->h, 0x20); return; }
    func_0011E278(arg0->h, 2);
    return;
  }
}
