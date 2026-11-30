typedef struct 
{
  char *begin;
  char *end;
  char *cap;
} Vec3;
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_003F93CC(void *, const void *, int);
extern u32 D_0040E618[];
inline static char *alloc4(int bytes)
{
  if (bytes)
  {
    char *p = func_002B1FC0(bytes);
    if (p)
      return p;
    return func_003D2910(bytes);
  }
  else
  {
    char *p = (char *) D_0040E618[-1];
    if (!p)
      return func_00152D28(0);
    D_0040E618[-1] = *((int *) p);
    return p;
  }
}

inline static void shift(char *first, char *last, char *dest)
{
  int n = ((last - first) >> 2) * 4;
  func_003F93CC(dest - n, first, n);
}

inline static char *construct(char *p, int *v)
{
  if (p)
    *((int *) p) = *v;
  return p;
}

inline static void dealloc(char *p, int n)
{
  if (n)
  {
    if (n * 4)
      func_002B2028(p);
    else
    {
      *((int *) p) = D_0040E618[-1];
      D_0040E618[-1] = (u32) p;
    }
  }
}

void func_002188A8(Vec3 *v, char *pos, int *value)
{
  char *initial = v->end;
  int new_var2;
  char *buf;
  char *inend;
  char *out;
  char *newend;
  char *old;
  int count;
  int bytes;
  int prefix;
  Vec3 *new_var;
  int suffix;
  int sz;
  int t;
  if (initial != v->cap)
  {
    if (initial)
    {
      *((int *) initial) = *((int *) (initial - 4));
    }
    inend = v->end;
    v->end = inend + 4;
    t = *value;
    shift(pos, inend - 4, inend);
    *((int *) pos) = t;
    return;
  }
  count = (initial - v->begin) >> 2;
  count = (count) ? (count * 2) : (1);
  bytes = count * 4;
  if (count)
  {
    buf = alloc4(bytes);
  }
  else
  {
    buf = 0;
    bytes = 0;
  }
  old = v->begin;
  prefix = pos - old;
  out = buf + prefix;
  func_003F93CC(buf, old, (prefix >> 2) * 4);
  prefix = *value;
  {
    char *r = out;
    if (out)
    {
      *((int *) out) = prefix;
    }
    out = r + 4;
  }
  suffix = v->end - pos;
  new_var2 = (suffix >> 2) * 4;
  newend = out + suffix;
  func_003F93CC(out, pos, new_var2);
  {
    char *d = v->begin;
    sz = (v->cap - d) >> 2;
    dealloc(d, sz);
  }
  v->begin = buf;
  v->end = newend;
  new_var = v;
  new_var->cap = buf + bytes;
}

