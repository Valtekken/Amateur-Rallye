extern void *func_001E37E8(s32, void *);
extern s32 func_001E38C8(s32, void *);
extern s32 func_001E3598(s32, void *);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3D10(s32, void *, s32);
extern s32 func_00262838(void);
extern void func_001D4040(void *, const char *);
extern void func_002623F0(s32, void *);
extern int func_001D2488(void **, void *);
extern void func_001E3FB0(s32, void *, void *);
extern void D_002AD390(s32);
extern void func_001112F0(void *);
extern char D_00446648[];
extern char D_00446660[];
extern char D_00446670[];
typedef struct 
{
  void *begin;
  void *end;
} Vec;
inline static void *init(void *p, const char *s)
{
  func_001D4040(p, s);
  return p;
}

void func_00110F50(void *arg0)
{
  u32 sp[4];
  void *sp10;
  void *p20;
  Vec *v;
  void *p28;
  void *p1c;
  s32 cnt;
  u32 n1;
  s32 bound;
  s32 key;
  v = (Vec *) func_001E37E8(func_001E4280(), ((char *) arg0) + 0x18);
  if (!v)
  {
    return;
  }
  p28 = ((char *) arg0) + 0x28;
  if (func_001E38C8(func_001E4280(), p28) == 0)
  {
    goto disabled;
  }
  if (func_001E3598(func_001E4280(), p28) == 0)
  {
    goto disabled;
  }
  goto enabled;
  disabled:
  func_002623F0(func_00262838(), init(sp, D_00446648));

  return;
  enabled:
  p1c = ((char *) arg0) + 0x1C;

  cnt = func_001E3650(func_001E4280(), (s32) p1c);
  if (cnt <= 0)
  {
    goto disabled2;
  }
  n1 = (u32) (cnt - 1);
  bound = ((s32) (((char *) v->end) - ((char *) v->begin))) >> 2;
  if (n1 < ((u32) bound))
  {
    p20 = ((char *) arg0) + 0x20;
    func_001E3EC0(func_001E4280(), p1c, (s32) n1);
    func_002623F0(func_00262838(), init(sp, D_00446660));
    key = func_001E4280();
    func_001D2488(&sp10, ((char *) v->begin) + (n1 * 4));
    func_001D4040(sp, (const char *) sp10);
    func_001E3FB0(key, p20, sp);
    D_002AD390((s32) sp10);
    func_001112F0(arg0);
    if ((*((s32 *) (((char *) arg0) + 0x2C))) != 0)
    {
      func_001E3D10(func_001E4280(), init(sp, D_00446670), 1);
    }
  }
  return;
  disabled2:
  func_002623F0(func_00262838(), init(sp, D_00446648));

}

