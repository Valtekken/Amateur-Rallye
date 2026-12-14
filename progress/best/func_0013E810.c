typedef struct { char pad[12]; s32 a; } Obj;
typedef struct { void **begin, **end, **cap; } V;
extern void *D_002AD408(int);
extern s32 func_0011DA70(void *, int);
extern s32 func_00297500(void);
extern void func_00297398(s32, s32);
extern void *func_0017E620(void);
extern void func_001D2458(s32 *, char *);
extern void func_001D2488(void *, s32 *);
extern void func_001535C8(V *, void *, s32 *);
extern void D_002AD390(s32);
extern s32 func_001E4280(void);
extern void func_001D4040(s32 *, const char *);
extern void func_001E4040(s32, s32 *, V *);
extern void func_001E3EC0(s32, s32 *, s32);
extern void func_001E3D10(s32, s32 *, s32);
extern void func_0013EC60(Obj *);
extern char D_0044B638[], D_0044B668[], D_004458F8[];
static inline char *vmsg(s32 arg2) {
  void **obj = (void **)func_0017E620();
  void *vt = *obj;
  char *(*fn)(void *, s32, s32) = *(char *(**)(void *, s32, s32))((char *)vt + 0x2C);
  return fn((char *)obj + *(s16 *)((char *)vt + 0x28), 7, arg2);
}
void func_0013E810(Obj *o) {
  s32 sp[4];
  s32 x;
  V *v;
  char *str;
  o->a = func_0011DA70(D_002AD408(16), 0x28);
  func_00297398(func_00297500(), 1);
  v = D_002AD408(12);
  v->begin = 0;
  v->end = 0;
  v->cap = 0;
  str = vmsg(1);
  func_001D2458(sp, str);
  if (v->end != v->cap) {
    if (v->end) func_001D2488(v->end, sp);
    v->end++;
  } else func_001535C8(v, v->end, sp);
  D_002AD390(sp[0]);
  str = vmsg(2);
  func_001D2458(sp, str);
  if (v->end != v->cap) {
    if (v->end) func_001D2488(v->end, sp);
    v->end++;
  } else func_001535C8(v, v->end, sp);
  D_002AD390(sp[0]);
  str = vmsg(3);
  func_001D2458(sp, str);
  if (v->end != v->cap) {
    if (v->end) func_001D2488(v->end, sp);
    v->end++;
  } else func_001535C8(v, v->end, sp);
  D_002AD390(sp[0]);
  x = func_001E4280();
  func_001D4040(sp, D_0044B638);
  func_001E4040(x, sp, v);
  x = func_001E4280();
  func_001D4040(sp, D_0044B668);
  func_001E3EC0(x, sp, 1);
  func_0013EC60(o);
  x = func_001E4280();
  func_001D4040(sp, D_004458F8);
  func_001E3D10(x, sp, 1);
}
