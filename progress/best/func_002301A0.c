typedef struct { u8 *begin, *end, *cap; } Vec;
typedef struct {
  u8 pad0[0x20];
  Vec *v20;
  Vec *v28;
  u8 pad2C[8];
  Vec *v34;
  Vec *v38;
} Obj;
typedef struct { f32 x, y, z; } E12;
typedef struct { f32 x, y, z, w; } E16;
typedef struct { s32 f[13]; } E34;

extern void *D_002AD408(s32);
extern void func_001C5A70(Vec *, u8 *, void *);
extern void func_001DF2B0(void *, void *, s32);
extern void *func_001F25D0(void *);
extern void func_0020F310(Vec *, u8 *, void *);
extern void func_00212F98(Vec *, u8 *, void *);

void func_002301A0(void *unused, s32 n1, u8 *src1, s32 n2, u8 *src2, Obj *obj)
{
  Vec *v38 = obj->v38;
  Vec *v20 = obj->v20;
  Vec *v28 = obj->v28;
  s32 c1 = (E12 *)v38->end - (E12 *)v38->begin;
  s32 c2 = (E16 *)v20->end - (E16 *)v20->begin;
  s32 i;
  E12 t0;
  E12 t1;
  E16 t2;
  E34 t3;
  s32 *cur;
  s32 *dst;
  Vec *v34;
  s32 c34;
  s32 a;
  s32 b;
  s32 c;
  void *p;
  void *q;

  for (i = 0; i < n1; i++)
  {
    cur = (s32 *)(src1 + i * 12);
    t0.x = *(f32 *)(cur + 0);
    t0.y = *(f32 *)(cur + 1);
    t0.z = *(f32 *)(cur + 2);
    dst = (s32 *)v38->end;
    if (dst != (s32 *)v38->cap)
    {
      if (dst)
      {
        ((f32 *)dst)[0] = t0.x;
        ((f32 *)dst)[1] = t0.y;
        ((f32 *)dst)[2] = t0.z;
      }
      v38->end = (u8 *)dst + 12;
    }
    else
    {
      func_001C5A70(v38, (u8 *)dst, &t0);
    }

    t1.x = 0.0f;
    t1.y = 1.0f;
    t1.z = 0.0f;
    dst = (s32 *)v28->end;
    if (dst != (s32 *)v28->cap)
    {
      if (dst)
      {
        ((f32 *)dst)[0] = t1.x;
        ((f32 *)dst)[1] = t1.y;
        ((f32 *)dst)[2] = t1.z;
      }
      v28->end = (u8 *)dst + 12;
    }
    else
    {
      func_001C5A70(v28, (u8 *)dst, &t1);
    }

    t2.x = 0.0f;
    t2.y = 1.0f;
    t2.z = 0.0f;
    t2.w = 0.5f;
    dst = (s32 *)v20->end;
    if (dst != (s32 *)v20->cap)
    {
      if (dst)
      {
        ((f32 *)dst)[0] = t2.x;
        ((f32 *)dst)[1] = t2.y;
        ((f32 *)dst)[2] = t2.z;
        ((f32 *)dst)[3] = t2.w;
      }
      v20->end = (u8 *)dst + 16;
    }
    else
    {
      func_00212F98(v20, (u8 *)dst, &t2);
    }
  }

  v34 = obj->v34;
  c34 = (E34 *)v34->end - (E34 *)v34->begin;
  for (i = 0; i < n2; i++)
  {
    cur = (s32 *)(src2 + i * 12);
    a = cur[0];
    b = cur[1];
    c = cur[2];
    t3.f[0] = a + c2;
    t3.f[1] = b + c2;
    t3.f[2] = c + c2;
    t3.f[3] = -1;
    t3.f[4] = -1;
    t3.f[5] = -1;
    t3.f[6] = -1;
    t3.f[7] = a + c1;
    t3.f[8] = b + c1;
    t3.f[9] = c + c1;
    dst = (s32 *)v34->end;
    if (dst != (s32 *)v34->cap)
    {
      if (dst)
      {
        dst[0x00] = t3.f[0];
        dst[0x01] = t3.f[1];
        dst[0x02] = t3.f[2];
        dst[0x03] = t3.f[3];
        dst[0x04] = t3.f[4];
        dst[0x05] = t3.f[5];
        dst[0x06] = t3.f[6];
        dst[0x07] = t3.f[7];
        dst[0x08] = t3.f[8];
        dst[0x09] = t3.f[9];
        dst[0x0A] = t3.f[10];
        dst[0x0B] = t3.f[11];
        dst[0x0C] = t3.f[12];
      }
      v34->end = (u8 *)dst + 0x34;
    }
    else
    {
      func_0020F310(v34, (u8 *)dst, &t3);
    }
  }

  p = D_002AD408(0x24);
  q = func_001F25D0(p);
  ((s32 *)q)[7] = c34;
  ((s32 *)q)[8] = n2;
  func_001DF2B0(obj, q, 0);
}
