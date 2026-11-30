typedef struct { float x; float y; } E;
typedef struct { E *begin; E *end; E *cap; } V;

extern u32 D_0040E618[];
extern E *func_00156260(E *, E *, E *, int);
extern void *func_002B1FC0(unsigned);
extern void *func_003D2910(unsigned);
extern void *func_00152D28(unsigned);
extern void func_002B2028(void *);

inline static void *raw(unsigned n)
{
  void *p = func_002B1FC0(n);
  if (p)
    return p;
  return func_003D2910(n);
}

inline static E *alloc(unsigned n)
{
  E *p;
  if (n)
  {
    unsigned bytes = n * 8;
    if (bytes)
      return raw(bytes);
    p = (E *) D_0040E618[-1];
    if (!p)
      return func_00152D28(0);
    D_0040E618[-1] = *((u32 *) p);
    return p;
  }
  return 0;
}

void func_00372F08(V *v, E *pos, E *first, E *last)
{
  if (first != last)
  {
    unsigned lens;
    int diff = (char *)last - (char *)first;
    lens = diff >> 3;
    if ((unsigned)(v->cap - v->end) >= lens)
    {
      E *oldend = v->end;
      unsigned after = oldend - pos;
      if (lens < after)
      {
        func_00156260(oldend - lens, oldend, oldend, 0);
        v->end += lens;
        {
          E *b = pos;
          E *e = oldend - lens;
          E *d = oldend;
          int n = after - lens;
          while (n > 0)
          {
            --d; --e;
            d->x = e->x;
            d->y = e->y;
            --n;
          }
        }
        {
          E *b = first;
          E *d = pos;
          int m = lens;
          while (m > 0)
          {
            d->x = b->x;
            d->y = b->y;
            ++b; ++d; --m;
          }
        }
      }
      else
      {
        E *mid = first + after;
        func_00156260(mid, last, oldend, 0);
        v->end += lens - after;
        func_00156260(pos, oldend, v->end, 0);
        v->end += after;
        {
          E *b = first;
          E *d = pos;
          E *e = mid;
          int n = after;
          while (n > 0)
          {
            d->x = e->x;
            d->y = e->y;
            ++d; ++e; --n;
          }
        }
      }
    }
    else
    {
      unsigned count;
      E *mem;
      E *out;
      E *i;
      E *end;
      unsigned lens1 = v->end - v->begin;
      count = lens1 + ((lens1 < lens) ? lens : lens1);
      mem = alloc(count);
      out = func_00156260(v->begin, pos, mem, 0);
      out = func_00156260(first, last, out, 0);
      out = func_00156260(pos, v->end, out, 0);
      end = v->end;
      for (i = v->begin; i < end; ++i)
      {
      }

      {
        E *cap = v->cap;
        E *data = v->begin;
        unsigned c = cap - data;
        if (c)
        {
          if (c * 8)
          {
            func_002B2028(data);
          }
          else
          {
            *((u32 *) data) = D_0040E618[-1];
            D_0040E618[-1] = (u32) data;
          }
        }
        v->cap = mem + count;
        v->begin = mem;
        v->end = out;
      }
    }
  }
}
