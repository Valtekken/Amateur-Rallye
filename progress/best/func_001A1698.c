extern void func_001D4040(void *, const char *);
extern void *func_00193B60(void *, void *, void *);
extern s32 func_001918C0(void *);
extern char D_00472518[];
extern char D_00473368[];
inline s32 *inline_fn(s32 *arg0)
{
  return arg0 + 10;
}

void *func_001A1698(void *arg0)
{
  s32 sp0[4];
  volatile char pad[0x50];
  s32 *s0;
  s32 a0_val;
  void *v0_ptr;
  s32 v1_val;
  s32 *a1_ptr;
  s32 *a0_ptr;
  s32 *v1_ptr;
  s32 *v0_ptr2;
  s32 *a2_ptr;
  func_001D4040(sp0, D_00472518);
  s0 = (s32 *) arg0;
  a0_val = sp0[0];
  v0_ptr = D_00473368;
  v1_val = -1;
  s0[1] = a0_val;
  a1_ptr = inline_fn(s0);
  s0[0] = v1_val;
  a0_ptr = s0 + 13;
  *((void **) (s0 + 2)) = v0_ptr;
  v1_ptr = s0 + 16;
  s0[5] = 0;
  v0_ptr2 = s0 + 19;
  s0[10] = 0;
  a2_ptr = s0 + 22;
  a1_ptr[2] = 0;
  a1_ptr[1] = 0;
  s0[13] = 0;
  a0_ptr[2] = 0;
  a0_ptr[1] = 0;
  s0[16] = 0;
  v1_ptr[1] = 0;
  v1_ptr[2] = 0;
  s0[19] = 0;
  v0_ptr2[1] = 0;
  v0_ptr2[2] = 0;
  s0[22] = 0;
  (s0 + 22)[2] = 0;
  a2_ptr[1] = 0;
  s0[3] = func_001918C0(func_00193B60(a0_ptr, a1_ptr, a2_ptr));
  s0[6] = 0;
  s0[7] = 0;
  s0[8] = 0;
  s0[9] = 0;
  return (void *) s0;
}

