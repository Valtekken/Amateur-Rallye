typedef struct 
{
  char pad[0xC];
  int unkC;
  char pad2[4];
  int unk14;
} Obj;
typedef struct 
{
  void **begin;
  void **end;
  void **cap;
} V;
extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern int func_0011DA70(void *, int);
extern int func_00297500(void);
extern void func_00297398(int, int);
extern void *func_0017E620(void);
extern volatile unsigned char func_001D2458(void *, const char *);
extern void func_001D2488(void *, void *);
extern void func_001535C8(V *, void *, void *);
extern int func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001E4040(int, void *, void *);
extern void func_001E3EC0(int, void *, int);
extern int func_0021F4B0(void);
extern void func_0021EE78(int, int, int, int);
extern char D_004491E8[];
extern char D_00449208[];
inline int inline_fn(int arg0)
{
  return arg0;
}

void func_0012D410(Obj *arg0)
{
  int sp[4];
  V *v;
  void *obj;
  void *vt;
  char *(*fn)(void *, int, int);
  void **p;
  int tmp;
  arg0->unkC = func_0011DA70(D_002AD408(0x10), 8);
  func_00297398(func_00297500(), 1);
  v = D_002AD408(0xC);
  v->begin = 0;
  v->end = 0;
  v->cap = 0;
  obj = func_0017E620();
  vt = *((void **) obj);
  fn = *((char *(**)(void *, int, int)) (((char *) vt) + 0x2C));
  func_001D2458(sp, fn(((char *) obj) + (*((s16 *) (((char *) vt) + 0x28))), 0x1E, 1));
  p = v->end;
  if (v->end != v->cap)
  {
    if (v->end)
    {
      func_001D2488(v->end, sp);
    }
    v->end++;
  }
  else
  {
    func_001535C8(v, v->end, sp);
  }
  D_002AD390((void *) sp[0]);
  obj = func_0017E620();
  vt = *((void **) obj);
  fn = *((char *(**)(void *, int, int)) (((char *) vt) + 0x2C));
  func_001D2458(sp, fn(((char *) obj) + (*((s16 *) (((char *) vt) + 0x28))), 0x1E, 2));
  p = v->end;
  if (v->end != v->cap)
  {
    if (v->end)
    {
      func_001D2488(v->end, sp);
    }
    v->end++;
  }
  else
  {
    func_001535C8(v, v->end, sp);
  }
  D_002AD390((void *) sp[0]);
  obj = func_0017E620();
  vt = *((void **) obj);
  fn = *((char *(**)(void *, int, int)) (((char *) vt) + 0x2C));
  func_001D2458(sp, fn(((char *) obj) + (*((s16 *) (((char *) vt) + 0x28))), 0x1E, 3));
  p = v->end;
  if (v->end != v->cap)
  {
    if (v->end)
    {
      func_001D2488(v->end, sp);
    }
    v->end++;
  }
  else
  {
    func_001535C8(v, v->end, sp);
  }
  D_002AD390((void *) sp[0]);
  obj = func_0017E620();
  vt = *((void **) obj);
  fn = *((char *(**)(void *, int, int)) (((char *) vt) + 0x2C));
  func_001D2458(sp, fn(((char *) obj) + (*((s16 *) (((char *) vt) + 0x28))), 8, 3));
  p = v->end;
  if (v->end != v->cap)
  {
    if (v->end)
    {
      func_001D2488(v->end, sp);
    }
    v->end++;
  }
  else
  {
    func_001535C8(v, v->end, sp);
  }
  D_002AD390((void *) sp[0]);
  tmp = func_001E4280();
  func_001D4040(sp, D_004491E8);
  func_001E4040(tmp, sp, v);
  arg0->unk14 = 0;
  tmp = inline_fn(func_001E4280());
  func_001D4040(sp, D_00449208);
  func_001E3EC0(tmp, sp, arg0->unk14);
  func_0021EE78(func_0021F4B0(), 2, 1, 0);
  func_0021EE78(func_0021F4B0(), 3, 0, 0);
  func_0021EE78(func_0021F4B0(), 4, 0, 0);
  func_0021EE78(func_0021F4B0(), 5, 0, 0);
}

