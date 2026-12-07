typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F3E80(f32);
extern f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));
void *func_00260BE8(V3 *out, void *unused, V3 *v, f32 angle)
{
  f32 a = func_003F2F50(angle);
  f32 b = func_003F3140(angle);
  f32 u = v->x * a;
  f32 t = v->z * b;
  f32 x = u - t;
  f32 b2 = func_003F3140(angle);
  f32 a2 = func_003F2F50(angle);
  f32 z = (v->x * b2) + (v->z * a2);
  f32 y = v->y;
  f32 len2 = ((x * x) + (y * y)) + (z * z);
  f32 r[3];
  r[0] = x;
  r[1] = y;
  r[2] = z;
  if (len2 <= 1.1920929e-7f)
  {
    r[0] = 0;
    r[1] = 0;
 do { r[2] = 0; } while (0);
  }
  else
  {
    f32 inv = 1.0f / __builtin_sqrtf(len2);
    r[0] *= inv;
    r[1] *= inv;
    r[2] *= inv;
  }
  out->x = r[0];
  out->y = r[1];
  out->z = r[2];
  return out;
}
