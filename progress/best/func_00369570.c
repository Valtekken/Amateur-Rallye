typedef struct VT
{
  int a;
  int b;
  short off;
  short pad;
  void (*destroy)(void *, int);
} VT;
typedef struct Ref
{
  int count;
  VT *vt;
} Ref;
inline static void release(Ref *p)
{
  if ((--p->count) == 0)
    p->vt->destroy(((char *) p) + p->vt->off, 3);
}

inline static void assign(Ref **dst, Ref **src)
{
  Ref *old = *dst;
  if (old != (*src))
  {
    if (old)
      release(old);
    old = *src;
    *dst = old;
    if (old)
      old->count++;
  }
}

void *func_00369570(char *arg0, char *arg1)
{
  char *new_var2;
  s32 *new_var;
  *((s32 *) (arg0 + 0x8)) = *((s32 *) (arg1 + 0x8));
  *((s32 *) (arg0 + 0xC)) = *((s32 *) (arg1 + 0xC));
  *((s32 *) (arg0 + 0x10)) = *((s32 *) (arg1 + 0x10));
  new_var2 = arg1 + 0x14;
  *((s32 *) (arg0 + 0x0)) = *((s32 *) (arg1 + 0x0));
  *(new_var = (s32 *) (arg0 + 0x4)) = *((s32 *) (arg1 + 0x4));
  *((s32 *) (arg0 + 0x24)) = *((s32 *) (arg1 + 0x24));
  *((s32 *) (arg0 + 0x28)) = *((s32 *) (arg1 + 0x28));
  assign((Ref **) (arg0 + 0x14), (Ref **) new_var2);
  assign((Ref **) (arg0 + 0x18), (Ref **) (arg1 + 0x18));
  assign((Ref **) (arg0 + 0x1C), (Ref **) (arg1 + 0x1C));
  return arg0;
}

