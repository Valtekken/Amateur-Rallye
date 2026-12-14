extern s32 func_001E4280(void);
extern f32 func_001E3610(s32, void *);
extern void func_001D4040(char *, const char *);
extern void func_002633E0(void *);
extern void func_001C6180(void *, void *, void *);
extern char D_0044F648[], D_0044F660[], D_0044F678[], D_0044F690[];
typedef struct { u32 start, finish, cap; } Vec;
typedef struct { s32 id; f32 f[7]; } Rec;

static inline void vclear(Vec *v) {
  u32 end = v->finish, begin = v->start, n = end - begin, p;
  if (begin < end) { p = begin; do { p += 0x20; } while (p < v->finish); }
  v->finish = end - n;
}
static inline void vpush(Vec *v, Rec *r) {
  Rec *dst = (Rec *)v->finish;
  if (dst != (Rec *)v->cap) {
    if (dst) {
      Rec *d2 = (Rec *)((u8 *)dst + 4);
      dst->id = r->id;
      dst->f[0]=r->f[0];
      d2->f[0]=r->f[1];
      d2->f[1]=r->f[2];
      dst->f[3]=r->f[3];
      dst->f[4]=r->f[4];
      dst->f[5]=r->f[5];
      dst->f[6]=r->f[6];
    }
    v->finish += 0x20;
  } else func_001C6180(v, dst, r);
}

void func_00165B58(u8 *A, u8 *B) {
  char buf[16];
  Rec rec;
  s32 t;
  u32 i;
  u32 count;

  vclear((Vec *)(A + 0x2C));
  *(f32 *)(A + 4) = func_001E3610(func_001E4280(), A);
  t = func_001E4280(); func_001D4040(buf, D_0044F648); *(f32 *)(A+0x60) = func_001E3610(t, buf);
  t = func_001E4280(); func_001D4040(buf, D_0044F660); *(f32 *)(A+0x64) = func_001E3610(t, buf);
  t = func_001E4280(); func_001D4040(buf, D_0044F678); *(f32 *)(A+0x68) = func_001E3610(t, buf);
  t = func_001E4280(); func_001D4040(buf, D_0044F690); *(f32 *)(A+0x6C) = func_001E3610(t, buf);
  count = ((s32)*(u32 *)(B + 4) - (s32)*(u32 *)B) >> 2;
  if (count != 0) {
    i = 0;
    do {
      u32 base = *(u32 *)B;
      u32 p = *(u32 *)(base + (i << 2));
      u32 val;
      func_002633E0(&rec);
      val = *(u32 *)(p + 0x70);
      rec.f[5] = *(f32 *)(A + 0x60);
      rec.f[6] = *(f32 *)(A + 0x64);
      rec.f[4] = *(f32 *)(A + 0x68);
      rec.f[3] = *(f32 *)(A + 0x6C);
      *(u32 *)buf = val;
      *(u32 *)&rec.id = val;
      vpush((Vec *)(A + 0x2C), &rec);
      vpush((Vec *)(A + 0x14), &rec);
      i++;
    } while (i < ((s32)*(u32 *)(B + 4) - (s32)*(u32 *)B) >> 2);
  }
}
