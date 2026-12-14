/* identical to func_001567E8 (matched), with its names changed by decompdecomp */
extern float sqrtf(float) __attribute__((alias("func_003F3E80")));
void func_00214F10(f32 *v, f32 *out)
{
  f32 len2;
  f32 diff;
  f32 e2;
  f32 one;
  f32 z;
  f32 *pz;
  s32 v0;
  z = 0.0f;
  pz = &z;
  len2 = (v[0] * v[0]) + (v[1] * v[1]);
  if (len2 <= 1.1920929e-7f)
  {
    out[0] = *pz;
    out[1] = *pz;
    return;
  }
  one = 1.0f;
  diff = len2 - one;
  e2 = 1.1920929e-6f;
  v0 = ((-e2) <= diff) && (diff <= e2);
  if (!v0)
  {
    one = one / __builtin_sqrtf(len2);
  }
  out[0] = v[0] * one;
  z = one;
  out[1] = v[1] * z;
}
