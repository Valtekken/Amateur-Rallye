typedef struct 
{
  char x[24];
} E;
typedef struct 
{
  E *begin;
  E *end;
  E *cap;
} V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern E *func_002C5160(E *, E *, E *, int);
inline static void *rawalloc(int bytes)
{
  void *p = func_002B1FC0(bytes);
  if (p)
    return p;
  return func_003D2910(bytes);
}

inline static E *allocate(int n)
{
  int bytes;
  E *p;
  if (n)
  {
    bytes = n * 24;
    if (bytes)
      return rawalloc(bytes);
    p = (E *) D_0040E618[-1];
    if (!p)
      return func_00152D28(0);
    D_0040E618[-1] = *((u32 *) p);
    return p;
  }
  return 0;
}

inline static void back(E *first, E *last, E *dest)
{
  int n = last - first;
  while (n > 0)
  {
    --dest;
    --last;
    __builtin_memcpy(dest, last, 24);
    --n;
  }

}

void func_003416E8(V *v, E *pos, E *value)
{
  E *new_var;
  if (v->end != v->cap)
  {
    E tmp;
    E *p = v->end;
    if (p)
    {
      __builtin_memcpy(p, p - 1, 24);
    }
    ++v->end;
    __builtin_memcpy(&tmp, value, 24);
    back(pos, v->end - 2, v->end - 1);
    *pos = tmp;
  }
  else
  {
    int size;
    E *mem;
    E *out;
    E *i;
    E *vend;
    {
      int n = v->end - v->begin;
      size = (n) ? (n * 2) : (1);
    }
    mem = allocate(size);
    out = func_002C5160(v->begin, pos, mem, 0);
    vend = v->end;
    new_var = out;
    if (out)
    {
      __builtin_memcpy(out, value, 24);
      new_var = out + 1;
    }
    pos = func_002C5160(pos, vend, new_var, 0);
    out = v->begin;
    for (i = out; i < v->end; ++i)
    {
    }

    {
      E *cap = v->cap;
      E *data = v->begin;
      int n = cap - data;
      if (n)
      {
        if (n * 24)
        {
          func_002B2028(data);
        }
        else
        {
          *((u32 *) data) = D_0040E618[-1];
          D_0040E618[-1] = (u32) data;
        }
      }
    }
    v->end = pos;
    v->begin = mem;
    v->cap = mem + size;
  }
}

