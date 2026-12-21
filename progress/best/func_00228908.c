typedef struct { f32 x, y, z; } V3;

typedef struct Node {
  struct Node *next;
  struct Node *prev;
  V3 *pos;
} Node;

typedef struct Entry {
  Node *head;
  u8 pad[4];
  V3 pos;
} Entry;

typedef struct Arg0 {
  u8 pad0[4];
  void *f4;
} Arg0;

extern f32 D_004797D8;
extern f32 D_00478468;
extern s32 func_00227850(void *);
extern Entry *func_00227868(void *, s32);
extern f32 func_001CF4C0(V3 *);
extern void func_001CF448(V3 *);
extern s32 func_00228C48(Arg0 *, f32 *, s32, s32);
extern f32 func_00228E08(Arg0 *, f32 *);
extern void D_002AD390(void *);
extern void *D_002AD408(s32);

void *func_00228908(Arg0 *arg0, s32 arg1)
{
  V3 dir;
  V3 tmp;
  V3 cross;
  f32 plane[4];
  s32 planeFlag;
  void *result;
  f32 best;
  s32 count;
  s32 i;
  Entry *e;
  V3 *epos;
  Node *node;
  V3 *prev;
  V3 *cur;
  f32 len;
  f32 d;

  result = NULL;
  i = 0;
  best = D_004797D8;
  count = func_00227850(arg0->f4);
  if (count > 0)
  {
    do
    {
      e = func_00227868(arg0->f4, i++);
      epos = &e->pos;
      node = e->head->next;
      if (node != e->head)
      {
        prev = e->head->prev->pos;
        do
        {
          cur = node->pos;
          dir.x = prev->x - cur->x;
          dir.y = prev->y - cur->y;
          dir.z = prev->z - cur->z;
          len = func_001CF4C0(&dir);
          if (len < D_00478468)
          {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
          }
          else
          {
            dir.x /= len;
            dir.y /= len;
            dir.z /= len;
          }
          cross.x = dir.y * epos->z - dir.z * epos->y;
          cross.y = dir.z * epos->x - dir.x * epos->z;
          cross.z = dir.x * epos->y - dir.y * epos->x;
          func_001CF448(&cross);
          tmp = cross;
          plane[0] = cross.x;
          plane[1] = cross.y;
          plane[2] = cross.z;
          plane[3] = -(cross.x * prev->x + cross.y * prev->y + cross.z * prev->z);
          planeFlag = -1;
          if (func_00228C48(arg0, plane, i, arg1))
          {
            d = func_00228E08(arg0, plane);
            if (d < best)
            {
              best = d;
              if (result)
                D_002AD390(result);
              result = D_002AD408(0x14);
              ((f32 *)result)[0] = plane[0];
              ((f32 *)result)[1] = plane[1];
              ((f32 *)result)[2] = plane[2];
              ((f32 *)result)[3] = plane[3];
              ((s32 *)result)[4] = planeFlag;
            }
          }
          plane[0] = -plane[0];
          plane[1] = -plane[1];
          plane[2] = -plane[2];
          plane[3] = -plane[3];
          if (func_00228C48(arg0, plane, i, arg1))
          {
            d = func_00228E08(arg0, plane);
            if (d < best)
            {
              best = d;
              if (result)
                D_002AD390(result);
              result = D_002AD408(0x14);
              ((f32 *)result)[0] = plane[0];
              ((f32 *)result)[1] = plane[1];
              ((f32 *)result)[2] = plane[2];
              ((f32 *)result)[3] = plane[3];
              ((s32 *)result)[4] = planeFlag;
            }
          }
          node = node->next;
          prev = cur;
        } while (node != e->head);
      }
    } while (i < count);
  }
  return result;
}
