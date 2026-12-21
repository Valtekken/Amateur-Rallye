typedef struct {
  u8 *base;
  u8 *alloc;
  s32 cap;
  s32 count;
  s32 unk10;
} Builder;

typedef struct {
  s32 *begin;
  s32 *end;
} IdList;

typedef struct {
  u8 pad0[0x10];
  Builder *unk10;
} Model;

typedef struct {
  u8 pad0[0x1C];
  Model *unk1C;
  u8 pad1[0x78 - 0x20];
  s32 unk78;
} Arg1;

typedef struct {
  u8 pad0[0x4];
  u8 **unk4;
} Arg0;

extern void *func_002DDA20(void *);
extern void func_0031DA60(void *, s32, s32);
extern void func_003F931C(void *, void *, s32);
extern void D_002AD530(void *);
extern void *D_002AD5A8(s32);
extern f32 D_0042D2C4;
extern s32 D_0043C000;

void func_00347320(Arg0 *a, Arg1 *s, s32 arg2, s32 arg3, IdList *ids)
{
  f32 tmp[16];
  Builder *b;
  u8 **items;
  Model *model;
  u8 *ret;
  f32 f3;
  f32 f21;
  f32 f20;
  s32 n;
  s32 i;
  s32 k;
  s32 j;
  s32 added;
  s32 savedCount;
  u8 *dst;
  u8 *d1;
  u8 *d2;
  u8 *d3;

  model = s->unk1C;
  ret = func_002DDA20(a);
  items = a->unk4;
  b = model->unk10;
  f3 = *(f32 *)(*(u8 **)(*(u8 **)(ret + 0xC) + 0x30) + 0x11C);

  tmp[4] = 128.0f;
  tmp[5] = 128.0f;
  tmp[6] = 128.0f;
  tmp[15] = 1.0f;
  tmp[2] = 0.0f;
  tmp[8] = 0.0f;
  tmp[9] = 0.0f;
  tmp[10] = 0.0f;
  tmp[11] = 0.0f;
  tmp[3] = 0.0f;

  n = ids->end - ids->begin;
  f21 = 64.0f / f3;
  f20 = (D_0042D2C4 * 64.0f) / f3;

  if (b->cap - b->count < n)
  {
    s32 newcap = (b->count + n + 0x3FF) & ~0x3FF;
    u8 *alloc;
    u8 *aligned;
    D_0043C000 = b->unk10;
    alloc = D_002AD5A8((newcap << 6) | 0x80);
    aligned = (u8 *)(((u32)alloc + 0x7F) & 0xFFFFFF80);
    if (b->count > 0)
      func_003F931C(aligned, b->base, b->count << 6);
    if (b->alloc)
      D_002AD530(b->alloc);
    b->alloc = alloc;
    b->base = aligned;
    b->cap = newcap;
    D_0043C000 = 0;
  }

  i = 0;
  while (n > 0)
  {
    k = (n < 0x1F) ? n : 0x1E;
    added = 0;
    n -= k;
    j = k - 1;
    savedCount = b->count;
    if (j >= 0)
    {
      do
      {
        u8 *it;
        f32 t;
        f32 *t1;
        f32 *t2;
        f32 *t3;
        it = *items + ids->begin[i++] * 0x60;
        t = *(f32 *)(it + 0x44);
        if (t > 0.03125f)
        {
          f32 g = *(f32 *)(it + 0x38) * 0.2f;
          tmp[7] = t * 128.0f;
          tmp[0] = f21 * g;
          tmp[1] = f20 * g;
          tmp[12] = *(f32 *)(it + 0x0);
          tmp[13] = *(f32 *)(it + 0x4);
          tmp[14] = *(f32 *)(it + 0x8);
          added++;
          dst = (u8 *)((b->count++ << 6) + (u32)b->base);
          d1 = dst + 0x10;
          d2 = dst + 0x20;
          d3 = dst + 0x30;
          t1 = &tmp[4];
          t2 = &tmp[8];
          t3 = &tmp[12];
          *(f32 *)(dst + 0x00) = tmp[0];
          *(f32 *)(dst + 0x04) = tmp[1];
          *(f32 *)(dst + 0x08) = tmp[2];
          *(f32 *)(dst + 0x0C) = tmp[3];
          *(f32 *)(dst + 0x10) = tmp[4];
          *(f32 *)(d1 + 0x04) = t1[1];
          *(f32 *)(d1 + 0x08) = t1[2];
          *(f32 *)(d1 + 0x0C) = t1[3];
          *(f32 *)(dst + 0x20) = tmp[8];
          *(f32 *)(d2 + 0x04) = t2[1];
          *(f32 *)(d2 + 0x08) = t2[2];
          *(f32 *)(d2 + 0x0C) = t2[3];
          *(f32 *)(dst + 0x30) = tmp[12];
          *(f32 *)(d3 + 0x04) = t3[1];
          *(f32 *)(d3 + 0x08) = t3[2];
          *(f32 *)(d3 + 0x0C) = t3[3];
        }
        else
        {
          *(s32 *)(it + 0x3C) = 0;
        }
        j--;
      } while (j >= 0);
    }
    if (added > 0)
    {
      *(s32 *)(b->base + (savedCount << 6) + 0xC) = added;
      func_0031DA60(model, s->unk78, added);
    }
    s->unk78 = b->count;
  }
}
