typedef struct 
{
  u8 b[0x40];
} Obj;
extern s32 D_0044E7F0;
extern char D_004834A0[];
extern char D_004834A8[];
extern char D_004834B0[];
extern char D_004834E8[];
extern volatile short func_002B8438(void *);
extern void func_002B8C08(void *, s32);
extern s32 func_002B62E0(void);
extern s32 func_002B61D0(s32, const char *, s32);
extern s32 func_002B85A8(void *, char *, s32, s32, s32);
extern s32 func_002B8A40(void *);
extern s32 func_003F85D8(s32, s32);
extern s32 func_002B8938(void *, s32, s32);
extern void func_002B8768(void *);
extern void func_002B84E0(void *, s32);
extern void func_003F9698(const char *, ...);
s32 func_002CE798(char *arg0)
{
  Obj sp;
  s32 var;
  s32 size;
  s32 buf;
  func_002B8438(&sp);
  var = D_0044E7F0;
  if (var != 0)
  {
    var = func_002B61D0(func_002B62E0(), D_004834A0, 0);
  }
  else
  {
    var = func_002B61D0(func_002B62E0(), D_004834A8, 0);
  }
  func_002B8C08(&sp, var);
  if (func_002B85A8(&sp, arg0, 0, 1, 0) == 0)
  {
    func_003F9698(D_004834B0, arg0);
    func_002B84E0(&sp, 2);
    return 0;
  }
  size = func_002B8A40(&sp);
  buf = func_003F85D8(0x40, size);
  if (func_002B8938(&sp, buf, size) == 0)
  {
    func_003F9698(D_004834E8);
    func_002B8768(&sp);
    func_002B84E0(&sp, 2);
    return 0;
  }
  func_002B8768(&sp);
  func_002B84E0(&sp, 2);
  return buf;
}

