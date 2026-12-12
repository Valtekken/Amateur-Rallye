typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} Vec4;
extern f32 func_003F3E80(f32);
void func_001B6C70(void *arg0, Vec4 *arg1, Vec4 *arg2, Vec4 *arg3, Vec4 *arg4)
{
  Vec4 m;
  Vec4 h;
  f32 len2;
  f32 len;
  f32 inv;
  f32 t;
  f32 dm;
  m.x = (arg2->x + arg1->x) * 0.5f;
  m.y = (arg2->y + arg1->y) * 0.5f;
  m.z = (arg2->z + arg1->z) * 0.5f;
  h.x = arg1->x - m.x;
  h.y = arg1->y - m.y;
  h.z = arg1->z - m.z;
  len2 = ((h.x * h.x) + (h.y * h.y)) + (h.z * h.z);
  if (len2 <= 1.1920929e-7f)
  {
    h.x = 0.0f;
 do { h.y = 0.0f; h.z = 0.0f; } while (0);
  }
  else
  {
    len = __builtin_sqrtf(len2);
    inv = 1.0f / len;
    h.x = h.x * inv;
    h.y = h.y * inv;
    h.z = h.z * inv;
  }
  dm = ((h.x * m.x) + (h.y * m.y)) + (h.z * m.z);
  t = (-((((arg3->x * h.x) + (arg3->y * h.y)) + (arg3->z * h.z)) - dm)) / (((arg4->x * h.x) + (arg4->y * h.y)) + (arg4->z * h.z));
  if (t < 0.0f)
  {
    *((f32 *) (((u8 *) arg0) + 0xA8)) = 1.0f;
  }
  else
    if (t < (*((f32 *) (((u8 *) arg0) + 0x54))))
  {
    *((f32 *) (((u8 *) arg0) + 0xA8)) = 0.5f;
  }
  else
  {
    *((f32 *) (((u8 *) arg0) + 0xA8)) = 1.0f;
  }
  *((s32 *) (((u8 *) arg0) + 0xB8)) = 1;
}
