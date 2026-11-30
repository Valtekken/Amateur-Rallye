typedef struct { f32 x, y; } E;
typedef struct { E *begin, *end, *cap; } V;

extern E *func_00156260(const E *sb, const E *se, E *d, int);
extern void *func_002B1FC0(unsigned n);
extern void *func_003D2910(unsigned n);
extern unsigned func_00152D28(unsigned a, unsigned b, void *c, unsigned d);
extern void func_002B2028(void *p);
extern unsigned int D_0040E618[];

void func_00329438(V *v, E *pos, E *first, E *last) {
    s32 sp0, sp4;
    volatile char pad[0x20];

    sp0 = (s32)((u8 *)last - (u8 *)first) >> 3;
    if (first != last) {
        if ((u32)((s32)((u8 *)v->cap - (u8 *)v->end) >> 3) >= (u32)sp0) {
            { s32 t = (s32)((u8 *)v->end - (u8 *)pos) >> 3;
              if ((u32)sp0 < (u32)t) {
                  func_00156260((E *)((u8 *)v->end - (u32)sp0 * 8), v->end, v->end, 0);
                  { E *s = (E *)((u8 *)v->end - (u32)sp0 * 8), *d = v->end;
                    s32 m = t - sp0;
                    while (m > 0) { s -= 1; d -= 1; d->x = s->x; d->y = s->y; m -= 1; }
                  }
                  v->end = (E *)((u8 *)v->end + (u32)sp0 * 8);
                  { E *s = first, *d = pos;
                    s32 m = sp0;
                    while (m > 0) { d->x = s->x; d->y = s->y; s += 1; d += 1; m -= 1; }
                  }
              } else {
                  func_00156260(first + t, last, v->end, 0);
                  func_00156260(pos, v->end, v->end + (sp0 - t), 0);
                  v->end = (E *)((u8 *)v->end + (u32)sp0 * 8);
                  { E *s = first, *d = pos;
                    s32 m = t;
                    while (m > 0) { d->x = s->x; d->y = s->y; s += 1; d += 1; m -= 1; }
                  }
              }
            }
        } else {
            sp4 = (s32)((u8 *)v->end - (u8 *)v->begin) >> 3;
            { s32 sel = (sp4 < sp0) ? sp0 : sp4;
              s32 total = sp4 + sel;
              E *mem = 0;
              if (total) {
                  void *p = func_002B1FC0(total * 8);
                  mem = p ? p : func_003D2910(total * 8);
              } else {
                  void *head = (void *)D_0040E618[-1];
                  if (head) {
                      mem = head;
                      D_0040E618[-1] = *(unsigned *)head;
                  } else {
                      mem = (E *)func_00152D28(0, sel, (void *)D_0040E618[-1], (unsigned)sp0);
                  }
              }
              { E *out = mem;
                out = func_00156260(v->begin, pos, out, 0);
                out = func_00156260(first, last, out, 0);
                out = func_00156260(pos, v->end, out, 0);
                { s32 cc = (s32)((u8 *)v->cap - (u8 *)v->begin) >> 3;
                  if (cc) {
                      if (cc * 8) {
                          func_002B2028(v->begin);
                      } else {
                          *(unsigned *)v->begin = D_0040E618[-1];
                          D_0040E618[-1] = (unsigned)v->begin;
                      }
                  }
                }
                v->cap = mem + total;
                v->begin = mem;
                v->end = out;
              }
            }
        }
    }
}
