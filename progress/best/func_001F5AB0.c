#include "context.h"
extern s32 D_002AD408(s32);
extern void *func_001F5A58(s32);
extern void func_001D2CD8(void *, void *);
void *func_001F5AB0(void *arg0)
{
  void *obj;
  volatile f32 *src;
  volatile f32 *dst;
  volatile f32 sp0;
  volatile f32 sp4;
  volatile f32 sp8;
  volatile f32 spc;
  f32 f3;
  f32 f2;
  f32 f0;
  f32 f1;
  obj = func_001F5A58(D_002AD408(0x30));
  func_001D2CD8(((u8 *) obj) + 0x14, *((void **) (((u8 *) arg0) + 0x14)));
  *((s32 *) (((u8 *) obj) + 0x18)) = *((s32 *) (((u8 *) arg0) + 0x18));
  src = (volatile f32 *) (((u8 *) arg0) + 0x20);
  dst = (volatile f32 *) (((u8 *) obj) + 0x20);
  f3 = src[0];
  f2 = src[3];
  sp0 = f3;
  f0 = src[1];
  sp4 = f0;
  f1 = src[2];
  spc = f2;
  sp8 = f1;
  dst[0] = f3;
  f0 = sp4;
  dst[1] = f0;
  ;
  dst[2] = sp8;
  f0 = spc;
  dst[3] = f0;
  return obj;
}

