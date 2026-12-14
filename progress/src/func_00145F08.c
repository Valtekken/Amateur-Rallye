extern void *D_002AD408(s32);
extern void func_001D4040(void *, const char *);
extern unsigned int func_001E2460(void *, void *);
extern void func_001E2B98(void *, const char *, s32);
extern void func_001E2C78(void *, const char *, s32);
extern char D_0044BC38[];
extern char D_0044BEF0[];
extern char D_0044BF18[];
extern char D_0044DD18[];
inline static void vi(float *p)
{
  p[0] = 0;
  ((s32 *) p)[1] = 0;
  ((s32 *) p)[2] = 0;
}
void *func_00145F08(void *arg0)
{
  s32 *new_var;
  s32 k[8];
  s32 c[4];
  s32 n;
  s32 *p = D_002AD408(36);
  func_001D4040(k, D_0044BEF0);
  n = k[0];
  new_var = p;
  p[2] = 0;
  p[3] = 0;
  p[1] = 0;
  p[0] = 0;
  *((void **) (p + 4)) = D_0044DD18;
  vi((float *) (new_var + 5));
  p[8] = n;
  func_001E2460(c, p);
  func_001E2C78(c, D_0044BC38, *(s32 *)((u8 *)arg0 + 12));
  func_001E2B98(c, D_0044BF18, *(s32 *)((u8 *)arg0 + 16));
  return p;
}
