void *func_002633E0(void *arg0)
{
  register char *new_var;
  volatile s32 sp[4];
  f32 f1;
  register char *p = (char *) arg0;
  register char *q = p + 4;
  register void *v0 = arg0;
  sp[2] = 0;
  *((s32 *) (p + 0x10)) = 0; *((s32 *) (p + 0x14)) = 0;
  f1 = *((f32 *) (p + 0x10));
  *((s32 *) (p + 0x18)) = 0;
  *((s32 *) (p + 0x1C)) = 0;
  sp[0] = 0;
  sp[1] = 0;
  *((f32 *) (p + 4)) = f1;
  *((s32 *) (p + 0)) = 0;
  *((f32 *) ((new_var = q) + 4)) = f1;
  *((f32 *) (new_var + 8)) = *((f32 *) ((void *) (&sp[2])));
  return v0;
}
