extern f32 sqrtf(f32);
s32 func_00283C68(void *arg0, void *arg1)
{
  void *ptr0 = *((void **) (((char *) arg0) + 0xC));
  void *base1 = *((void **) (((char *) arg1) + 0x50));
  void *base0 = *((void **) (((char *) ptr0) + 0x50));
  f32 *v0 = (f32 *) (((char *) base0) + 0x50);
  f32 *v1 = (f32 *) (((char *) base1) + 0x50);
  f32 dx = v1[0] - v0[0];
  f32 dy = v1[1] - v0[1];
  f32 dz = v1[2] - v0[2];
  f32 d = sqrtf(((dx * dx) + (dy * dy)) + (dz * dz));
  do { return d < 10.0f; } while (0);
}
