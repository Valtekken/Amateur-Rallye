/* identical to func_001AA308 (matched), with its names changed by decompdecomp */
void func_001AE740(void *arg0, void *arg1)
{
  f32 *s0;
  f32 *s1;
  f32 *s2;
  f32 *s3;
  void *b0;
  void *b1;
  void *b2;
  void *b3;
  f32 *d0;
  f32 *d1;
  f32 *d2;
  f32 *d3;
  s0 = (f32 *) (((u8 *) arg0) + 0xB0);
  s1 = (f32 *) (((u8 *) arg0) + 0xBC);
  s2 = (f32 *) (((u8 *) arg0) + 0xD4);
  s3 = (f32 *) (((u8 *) arg0) + 0xC8);
  b0 = *((void **) (((u8 *) arg1) + 0x50));
  d0 = (f32 *) (((u8 *) b0) + 0x50);
  d0[0] = s0[0];
  d0[1] = s0[1];
  d0[2] = s0[2];
  d0[3] = 1.0f;
  b1 = *((void **) (((u8 *) arg1) + 0x50));
  d1 = (f32 *) (((u8 *) b1) + 0x40);
  d1[0] = s1[0];
  d1[1] = s1[1];
  d1[2] = s1[2];
  d1[3] = 0.0f;
  b2 = *((void **) (((u8 *) arg1) + 0x50));
  d2 = (f32 *) (((u8 *) b2) + 0x20);
  d2[0] = s2[0];
  d2[1] = s2[1];
  d2[2] = s2[2];
  d2[3] = 0.0f;
  b3 = *((void **) (((u8 *) arg1) + 0x50));
  d3 = (f32 *) (((u8 *) b3) + 0x30);
  d3[0] = s3[0];
  d3[1] = s3[1];
  d3[2] = s3[2];
  d3[3] = 0.0f;
}
