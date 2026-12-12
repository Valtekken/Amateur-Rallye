typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} Vec3;
extern void func_001683A8(Vec3 *, s32);
extern void func_00168448(Vec3 *, s32);
extern f32 sqrtf(f32);
f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));
f32 func_00168960(s32 arg0)
{
  Vec3 v;
  Vec3 c;
  f32 mag;
  f32 dot;
  f32 inv;
  dot = 1.0f;
  func_001683A8(&v, arg0);
  func_00168448(&c, arg0);
  c.y = 0.0f;
  v.y = 0.0f;
  mag = ((v.x * v.x) + c.y) + (v.z * v.z);
  if (mag > 0.0010f)
  {
    if (mag <= 1.1920929e-7f)
    {
 do { v.z = (v.x = 0.0f); } while (0);
    }
    else
    {
      inv = 1.0f / __builtin_sqrtf(mag);
      v.x *= inv;
      v.y *= inv;
      v.z *= inv;
    }
    dot = ((c.x * v.x) + (c.y * v.y)) + (c.z * v.z);
    if (dot < 0.0f)
    {
      if (1)
      {
        dot = 1.0f;
      }
    }
  }
  return 1.0f - dot;
}
