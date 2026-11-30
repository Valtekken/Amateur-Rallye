typedef struct 
{
  u16 unk0;
  u16 pad;
  s32 id;
} E;
typedef struct 
{
  E *begin;
  E *end;
  E *cap;
} Vec;
extern void *func_00152D28(u32);
extern void *func_002B1FC0(u32);
extern void func_002B2028(void *);
extern E *func_002C5D58(E *, E *, E *, s32);
extern void func_002C5DC8(E *, E *, E *);
extern E *func_002C5E28(E *, u32, E *, s32);
extern void func_002C67F8(E *, s32);
extern void func_002C6AF8(E *, E *);
extern void *func_003D2910(u32);
extern u32 D_0040E618[];
extern u32 D_004262D0[];
inline static void dealloc(E *p, u32 count)
{
  if (count)
  {
    if (count * 8)
      func_002B2028(p);
    else
    {
      *((u32 *) p) = D_0040E618[-1];
      D_0040E618[-1] = (u32) p;
    }
  }
}

inline static const u32 *maxref(const u32 *a, const u32 *b)
{
  return ((*a) < (*b)) ? (b) : (a);
}

inline static E *alloc(u32 len, u32 bytes)
{
  E *p;
  if (len)
  {
    if (bytes)
    {
      E *q = func_002B1FC0(bytes);
      if (q)
        return q;
      return func_003D2910(bytes);
    }
    else
    {
      p = (E *) D_0040E618[-1];
      if (!p)
        return func_00152D28(0);
      D_0040E618[-1] = *((u32 *) p);
      return p;
    }
  }
  else
    p = 0;
  return p;
}

inline static void release_range(E *b, E *e)
{
  E *it;
  for (it = b; it < e; it++)
    func_002C67F8(it, 2);

}

inline char *inline_fn(u32 *arg0, s32 arg1)
{
  return ((char *) arg0) + (arg1 * 8);
}

void func_003096D8(Vec *v, E *pos, u32 n, E *value)
{
  E *val = value;
  E x;
  E *old;
  u32 after;
  E *src;
  E *dst;
  s32 count;
  s32 id;
  u32 size;
  u32 len;
  E *p;
  E *end;
  if (n)
  {
    if (((u32) (v->cap - v->end)) >= n)
    {
      x.unk0 = val->unk0;
      x.id = val->id;
      id = x.id;
      if (id >= 0)
      {
        u32 *map = (u32 *) D_004262D0[0];
        u32 *objs = (u32 *) D_004262D0[9];
        s32 idx = ((s32 *) map)[id];
        ((s32 *) inline_fn(objs, idx))[1]++;
      }
      old = v->end;
      after = old - pos;
      if (n < after)
      {
        func_002C5D58(old - n, old, old, 0);
        v->end += n;
        src = old - n;
        dst = old;
        count = src - pos;
        for (; count > 0; --count)
        {
          func_002C6AF8(--dst, --src);
        }

        func_002C5DC8(pos, pos + n, &x);
      }
      else
      {
        func_002C5E28(old, n - after, &x, 0);
        v->end += n - after;
        func_002C5D58(pos, old, v->end, 0);
        v->end += after;
        func_002C5DC8(pos, old, &x);
      }
      func_002C67F8(&x, 2);
    }
    else
    {
      size = v->end - v->begin;
      len = size + (*maxref(&size, &n));
      after = len * 8;
      p = alloc(len, after);
      end = func_002C5D58(v->begin, pos, p, 0);
      end = func_002C5E28(end, n, val, 0);
      pos = func_002C5D58(pos, v->end, end, 0);
      release_range(v->begin, v->end);
      dealloc(v->begin, v->cap - v->begin);
      v->begin = p;
      v->end = pos;
      v->cap = (E *) (((char *) p) + after);
    }
  }
}

