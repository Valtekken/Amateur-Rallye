typedef struct { f32 x, y, z; } __attribute__((aligned(16))) Vec;
extern f32 func_0015ACB0(void);
extern f32 func_00285808(s32, f32);
extern f32 func_003F3E80(f32);
f32 func_00285848(s32 arg0, f32 *p1, f32 *p2) {
  Vec a, b, c, d;
  f32 len, inv, r, dot;
  a.x = p1[0]; a.y = 0; a.z = p1[2];
  b.x = p2[0]; b.y = 0; b.z = p2[2];
  len = a.x*a.x + a.y + a.z*a.z;
  if (len <= 1.1920929e-7f) { a.x = 0; a.z = 0; }
  else {
    r = func_003F3E80(len);
    inv = 1.0f / r;
    a.x *= inv; a.y *= inv; a.z *= inv;
  }
  len = b.x*b.x + b.y*b.y + b.z*b.z;
  if (len <= 1.1920929e-7f) { b.x = 0; b.y = 0; b.z = 0; }
  else {
    r = func_003F3E80(len);
    inv = 1.0f / r;
    b.x *= inv; b.y *= inv; b.z *= inv;
  }
  c.x = -a.z; c.y = 0; c.z = a.x;
  d.x = c.y*b.z - c.z*b.y;
  d.y = c.z*b.x - c.x*b.z;
  d.z = c.x*b.y - c.y*b.x;
  dot = c.x*b.x + c.y*b.y + c.z*b.z;
  if (dot >= 0) {
    if (d.y >= 0) r = func_0015ACB0()*0.5f - func_00285808(arg0, __builtin_fabsf(dot));
    else r = func_0015ACB0()*0.5f + func_00285808(arg0, __builtin_fabsf(dot));
    r = -r;
  } else {
    if (d.y < 0) r = func_0015ACB0()*0.5f + func_00285808(arg0, __builtin_fabsf(dot));
    else r = func_0015ACB0()*0.5f - func_00285808(arg0, __builtin_fabsf(dot));
  }
  return r;
}
