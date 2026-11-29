typedef struct { char x[44]; } E;
typedef struct { s64 a, b, c, d, e; s32 f; } __attribute__((packed, aligned(4))) E2;
typedef struct { E *begin; E *end; E *cap; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int);
extern void *func_003D2910(int);
extern void *func_00152D28(int);
extern void func_002B2028(void *);
extern E *func_001C99B0(E *, E *, E *, int);

inline static void cp(E *d, E *s)
{
  *(E2 *)d = *(E2 *)s;
}

inline static void *rawalloc(int bytes)
{
  void *p = func_002B1FC0(bytes);
  if (p) return p;
  return func_003D2910(bytes);
}

inline static E *allocate(int n)
{
  int bytes;
  E *p;
  if (n)
  {
    bytes = n * 44;
    if (bytes) return (E *)rawalloc(bytes);
    p = (E *)D_0040E618[-1];
    if (!p) return (E *)func_00152D28(0);
    D_0040E618[-1] = (u32)*((u32 *)p);
    return p;
  }
  return 0;
}

inline static E *back(E *first, E *last, E *dest)
{
  int n = last - first;
  while (n > 0)
  {
    --dest;
    --last;
    cp(dest, last);
    --n;
  }
  return dest;
}

void func_001C9A30(V *v, E *pos, E *value)
{
  E *new_var;
  if (v->end != v->cap)
  {
    E tmp;
    E *p = v->end;
    if (p)
    {
      cp(p, p - 1);
    }
    ++v->end;
    cp(&tmp, value);
    back(pos, v->end - 2, v->end - 1);
    cp(pos, &tmp);
  }
  else
  {
    int size;
    E *mem;
    E *out;
    E *i;
    E *vend;
    int bytes;
    {
      int n = v->end - v->begin;
      size = (n) ? (n * 2) : (1);
    }
    mem = allocate(size);
    out = func_001C99B0(v->begin, pos, mem, 0);
    vend = v->end;
    if (out)
    {
      cp(out, value);
    }
    new_var = out + 1;
    pos = func_001C99B0(pos, vend, new_var, 0);
    for (i = v->begin; i < v->end; ++i)
    {
    }

    {
      E *cap = v->cap;
      E *data = v->begin;
      int n = cap - data;
      if (n)
      {
        if (n * 44)
        {
          func_002B2028(data);
        }
        else
        {
          *((u32 *)data) = D_0040E618[-1];
          D_0040E618[-1] = (u32)data;
        }
      }
    }
    v->end = pos;
    v->begin = mem;
    v->cap = mem + size;
  }
}
