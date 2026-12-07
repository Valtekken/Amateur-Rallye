typedef int s32;
extern void func_001D4040(void *, const char *);
extern char D_0044DD18[];
extern char D_00471D48[];
extern char D_00471D58[];
extern char D_00471D68[];
extern void *D_002AD408(s32);
extern void func_001E2460(void *, void *, s32);
extern void func_001E2C78(void *, const char *, s32);
void *func_0019A688(void *arg0)
{
  s32 *in = (s32 *) arg0;
  s32 *obj;
  s32 k[8];
  s32 buf[4];
  s32 n;
  s32 *p3;
  obj = (s32 *) D_002AD408(0x24);
  func_001D4040(k, D_00471D48);
  n = k[0];
  p3 = obj + 5;
  obj[2] = 0;
  obj[4] = (s32) D_0044DD18;
  obj[3] = 0;
  obj[1] = 0;
  obj[0] = 0;
  obj[5] = 0;
  p3[1] = 0;
  p3[2] = 0;
  obj[8] = k[0];
  func_001E2460(buf, obj, n);
  func_001E2C78(buf, D_00471D58, in[0x8A]);
  func_001E2C78(buf, D_00471D68, in[0x89]);
  return obj;
}

