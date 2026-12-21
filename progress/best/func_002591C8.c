typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
  s32 n;
} Sub;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
  void *d;
  s32 e;
  Sub sub;
} Obj;
extern Sub D_004264A8;
void *func_002591C8(Obj *a, void *arg1)
{
  s32 *new_var;
  Sub *temp_7 = &D_004264A8;
  Sub *temp_8 = &a->sub;
  new_var = (s32 *) (&a->sub.x);
  *new_var = 0;
  a->b = -1;
  a->c = -1;
  a->a = 0;
  a->d = arg1;
  a->e = 0;
  *((s32 *) (&temp_8->y)) = 0;
  *((s32 *) (&temp_8->z)) = 0;
  a->sub.x = temp_7->x;
  temp_8->y = temp_7->y;
  temp_8->z = temp_7->z;
  temp_8->w = temp_7->w;
  temp_8->n = temp_7->n;
  return a;
}

