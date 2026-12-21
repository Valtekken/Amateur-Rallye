struct V3 {
  float x, y, z;
  V3 &operator=(const V3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
} __attribute__((aligned(16)));

struct V4 {
  float x, y, z, w;
  V4() {}
  V4(const V3 &v, float w_) { x = v.x; y = v.y; z = v.z; w = w_; }
  V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

extern void func_0036FB28(V4 *, void *, float);
extern float sqrtf(float);
extern int D_00435E88;

void func_0036FC18(int arg0, V3 *arg1, V3 *arg2, V3 *arg3)
{
  const float eps = 1.1920929e-7f;
  V3 cross;
  V3 n3;
  V3 n2;
  V4 m[4];
  float len;
  float inv;

  cross.x = arg2->y * arg3->z - arg2->z * arg3->y;
  cross.y = arg2->z * arg3->x - arg2->x * arg3->z;
  cross.z = arg2->x * arg3->y - arg2->y * arg3->x;
  len = cross.x * cross.x + cross.y * cross.y + cross.z * cross.z;
  if (len <= eps)
  {
    cross.x = 0.0f;
    cross.y = 0.0f;
    cross.z = 0.0f;
  }
  else
  {
    inv = 1.0f / sqrtf(len);
    cross.x *= inv;
    cross.y *= inv;
    cross.z *= inv;
  }

  len = arg3->x * arg3->x + arg3->y * arg3->y + arg3->z * arg3->z;
  if (len <= eps)
  {
    n3.x = 0.0f;
    n3.y = 0.0f;
    n3.z = 0.0f;
  }
  else
  {
    inv = 1.0f / sqrtf(len);
    n3.x = arg3->x * inv;
    n3.y = arg3->y * inv;
    n3.z = arg3->z * inv;
  }

  len = arg2->x * arg2->x + arg2->y * arg2->y + arg2->z * arg2->z;
  if (len <= eps)
  {
    n2.x = 0.0f;
    n2.y = 0.0f;
    n2.z = 0.0f;
  }
  else
  {
    inv = 1.0f / sqrtf(len);
    n2.x = arg2->x * inv;
    n2.y = arg2->y * inv;
    n2.z = arg2->z * inv;
  }

  n3.x = n2.y * cross.z - n2.z * cross.y;
  n3.y = n2.x * cross.y - n2.y * cross.x;
  n3.z = n2.z * cross.x - n2.x * cross.z;

  if (D_00435E88)
  {
    cross.x = -cross.x;
    cross.y = -cross.y;
    cross.z = -cross.z;
  }

  m[0] = V4(cross, 0.0f);
  m[1] = V4(n3, 0.0f);
  m[2] = V4(n2, 0.0f);
  m[3] = V4(*arg1, 1.0f);
  func_0036FB28(m, (void *)(arg0 + 0x30), 1.0f);
}
