extern void func_001B6E48(void *);
s32 func_001B6AA0(void *arg0)
{
  s32 cond;
  s32 r;
  cond = ((*((f32 *) (((u8 *) arg0) + 0xD8))) < (*((f32 *) (((u8 *) arg0) + 0xBC)))) ? (1) : (0);
  if ((*((s32 *) (((u8 *) arg0) + 0x3C))) != 0)
  {
    return cond;
  }
  if (cond == 0)
  {
 do { return 0; } while (0);
  }
  if ((*((s32 *) (((u8 *) arg0) + 0x50))) != 0)
  {
    return 0;
  }
  if ((*((s32 *) (((u8 *) arg0) + 0xC0))) != 0)
  {
    return 1;
  }
  func_001B6E48(arg0);
  r = ((*((f32 *) (((u8 *) arg0) + 0xAC))) > 0.0f) ? (1) : (0);
  *((s32 *) (((u8 *) arg0) + 0xC0)) = r;
  return r;
}
