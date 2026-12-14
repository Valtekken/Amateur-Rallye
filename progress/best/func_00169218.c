extern f32 func_00169000(void *, void *);
typedef struct { f32 a; f32 b; f32 c; } E_00169218;
typedef struct { E_00169218 *start; E_00169218 *end; } V_00169218;
void func_00169218(void *arg0, V_00169218 *arg1)
{
  E_00169218 *base;
  u32 i;
  s32 off;
  s32 off2;
  u8 *endp;
  u8 *startp;
  i = 1;
  base = arg1->start;
  base->b = func_00169000(arg0, base);
  endp = (u8 *)arg1->end;
  startp = (u8 *)arg1->start;
  if (i < (u32)((s32)(((u32)(endp - startp)) * 0xAAAAAAABu) >> 2))
  {
    off = 0;
    off2 = 12;
    do
    {
      E_00169218 *src = (E_00169218 *)(((u8 *)arg1->start) + off);
      E_00169218 *dst = (E_00169218 *)(((u8 *)arg1->start) + off2);
      dst->b = src->b;
      {
        E_00169218 *cur = (E_00169218 *)(((u8 *)arg1->start) + off2);
        cur->b = func_00169000(arg0, cur);
      }
      i++;
      off += 12;
      off2 += 12;
      endp = (u8 *)arg1->end;
      startp = (u8 *)arg1->start;
    } while (i < (u32)((s32)(((u32)(endp - startp)) * 0xAAAAAAABu) >> 2));
  }
}
