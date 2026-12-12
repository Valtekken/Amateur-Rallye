typedef struct 
{
  float x;
  float y;
  float z;
} Vec;
typedef struct Obj
{
  Vec *a;
  Vec *b;
  Vec dir;
  float len;
  s32 unk18;
  s32 unk1C;
  struct Obj *self;
  s32 unk24;
} Obj;
extern float D_00478468;
extern float func_001CF4C0(Vec *);
void func_00234B50(Obj *p, Vec *a, Vec *b, s32 arg3)
{
  Vec *new_var2;
  float new_var;
  Vec tmp;
  float n;
  Vec *dir;
  float dx;
  float dy;
  float dz;
  new_var2 = a;
  dir = &p->dir;
  p->a = new_var2;
  p->b = b;
  dz = b->z - new_var2->z;
  new_var = new_var2->x;
  dx = b->x - new_var;
  dy = b->y - new_var2->y;
  tmp.z = dz;
  dir->x = dx;
  tmp.x = dx;
  tmp.y = dy;
  dir->y = dy;
  dir->z = tmp.z;
  n = func_001CF4C0(dir);
  if (n < D_00478468)
  {
    dir->x = 0.0f;
    dir->z = 0.0f;
 do { dir->y = 0.0f; } while (0);
  }
  else
  {
    dir->x = dir->x / n;
    {
      float y = dir->y;
      float z = dir->z;
      dir->y = y / n;
      dir->z = z / n;
    }
  }
  p->unk24 = arg3;
  p->len = n;
  p->unk18 = 0;
  p->unk1C = 0;
  p->self = p;
}
