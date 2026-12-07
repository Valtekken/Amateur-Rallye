extern void *func_0017E620(void);
extern void func_002060F8(void *);
extern void func_001D4810(s32 *, void *);
extern void func_002062A8(void *, s32 *);
extern void func_001D29D0(s32 *, const char *, s32);
extern void *func_00206588(void *);
extern void func_002068C0(void *, s32, s32 *, s32 *);
extern void func_002063A0(void *, f32 *);
extern void D_002AD390(s32);
extern char D_0047B988[];
typedef struct 
{
  s32 sp0;
  s32 pad0[3];
  f32 sp10;
  f32 sp14;
  f32 sp18;
  s32 pad1;
  s32 sp20;
  s32 sp24;
} Fr;
void func_002A04C8(void *arg0, void *arg1)
{
  f32 new_var;
  Fr fr;
  void *s0;
  s0 = *((void **) (((char *) arg1) + 0x4C));
  if (s0 == 0)
  {
    return;
  }
  func_002060F8(s0);
  if ((*((s32 *) (((char *) arg0) + 0xC))) == 0)
  {
    return;
  }
  {
    void *obj = func_0017E620();
    char *vt = *((char **) obj);
    void *(*fn)(void *, s32) = *((void **) (vt + 0x24));
    void *res = fn(((char *) obj) + (*((s16 *) (vt + 0x20))), *((s32 *) (((char *) arg0) + 0xC)));
    fr.sp0 = 0;
    func_001D4810(&fr.sp0, res);
  }
  func_002062A8(s0, &fr.sp0);
  {
    s32 v = func_001E3650(func_001E4280(), (s32) (((char *) arg0) + 0x10));
    fr.sp0 = 0;
    func_001D29D0(&fr.sp0, D_0047B988, v);
  }
  {
    void *r = func_00206588(s0);
    func_002068C0(r, fr.sp0, &fr.sp20, &fr.sp24);
  }
  new_var = *((f32 *) (((char *) arg0) + 0x14));
  {
    s32 a = -fr.sp20;
    s32 b = -fr.sp24;
    f32 f3 = *((f32 *) (((char *) arg0) + 0x18));
    f32 f2 = new_var;
    fr.sp18 = 0.0f;
    fr.sp10 = ((f32) a) * f2;
    fr.sp14 = ((f32) b) * f3;
  }
  func_002063A0(s0, &fr.sp10);
  {
    char *vt = *((char **) s0);
    void (*fn)(void *, s32) = *((void **) (vt + 0x14));
    fn(((char *) s0) + (*((s16 *) (vt + 0x10))), fr.sp0);
  }
  D_002AD390(fr.sp0);
}

