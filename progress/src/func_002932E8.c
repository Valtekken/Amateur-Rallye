extern void func_00292F28(void *, u32);
extern void func_002B2028(void *);
extern void D_002AD390(void *);
extern u32 D_0040E618[];
typedef struct S_932E8_Inner
{
  void *unk0;
  u8 pad4[4];
  void *unk8;
} S_932E8_Inner;
typedef struct S_932E8
{
  S_932E8_Inner **unk0;
  S_932E8_Inner **unk4;
} S_932E8;

void func_002932E8(S_932E8 *arg0, u32 *arg1)
{
  s32 idx = (s32)(*arg1);
  s32 count = ((s32)((u8 *)arg0->unk4 - (u8 *)arg0->unk0)) >> 2;
  if (((u32)count) > ((u32)idx))
  {
    S_932E8_Inner **base = arg0->unk0;
    S_932E8_Inner *elem;
    {
      S_932E8_Inner **p = base;
      p += idx;
      elem = *p;
    }
    if (elem != 0) {
      func_00292F28(elem, (u32)idx);
      {
        void *p = elem->unk0;
        s32 n = ((s32)((u8 *)elem->unk8 - (u8 *)p)) >> 2;
        if (n != 0)
        {
          if ((n << 2) != 0)
          {
            func_002B2028(p);
          }
          else
          {
            *((u32 *)p) = D_0040E618[-1];
            D_0040E618[-1] = (u32)p;
          }
        }
      }
      D_002AD390(elem);
    }
    {
      S_932E8_Inner **p2 = arg0->unk0;
      p2 += idx;
      *p2 = 0;
    }
  }
}
