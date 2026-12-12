typedef struct { f32 x, y, z; } Vec;
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct {
  u8 pad[0x80];
  s32 f80;
  u8 pad2[0x64];
  Vec v;
  f32 fF4;
} Obj;

extern f32 D_00426508[4];

void func_00170188(Obj *arg0, Vec *arg1, Vec *arg2, f32 scale, f32 limit)
{
  Vec4 t[2];
  Vec *q;
  if (limit < arg0->fF4) {
    if (arg2 != 0) goto def;
    if (arg0->f80 == 0) {
      q = &arg0->v;
      arg2 = q;
      t[1].x = arg1->x * scale;
      t[1].y = arg1->y * scale;
      t[1].z = arg1->z * scale;
      t[0].x = -t[1].x;
      t[0].y = -t[1].y;
      t[0].z = -t[1].z;
      q->x = t[0].x;
      q->y = t[0].y;
      q->z = t[0].z;
    } else if (arg0->f80 == 1) {
      goto def;
    } else {
      q = &arg0->v;
      arg2 = q;
      t[0].x = arg1->x * scale;
      t[0].y = arg1->y * scale;
      t[0].z = arg1->z * scale;
      q->x = t[0].x;
      q->y = t[0].y;
      q->z = t[0].z;
    }
  } else {
def:
    q = &arg0->v;
    arg2 = q;
    q->x = D_00426508[0];
    q->y = D_00426508[1];
    q->z = D_00426508[2];
  }
  arg0->v.x *= 0.0f;
  arg2->y *= 0.0f;
  arg2->z *= 0.0f;
}
