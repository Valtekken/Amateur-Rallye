extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void *D_0040E618[];
typedef void (*Fn)(void *, s32, void *);
typedef struct 
{
  s32 _0;
  s32 _4;
  s16 off8;
  s16 padA;
  Fn fnC;
} VTable;
extern VTable D_0047D638;
extern VTable D_0044DCD8;
typedef struct 
{
  char _0[8];
  VTable *vt;
} Item;
typedef struct 
{
  void **b;
  void **e;
} List;
typedef struct 
{
  char _0[8];
  VTable *vt;
  List list;
  s32 unk14;
} Obj;
inline int inline_fn(s32 arg0)
{
  return arg0 & 1;
}

void func_0027E4C8(Obj *arg0, s32 arg1)
{
  List *l;
  void **b;
  void *blk;
  Item *cur;
  s32 n;
  s32 bytes;
  s32 unk14;
  arg0->vt = &D_0047D638;
  l = &arg0->list;
  b = l->b;
  if (b != l->e)
  {
    for (;;)
    {
      cur = (Item *) (*b);
      if (cur != 0)
      {
        VTable *vt = cur->vt;
        vt->fnC((void *) (((char *) cur) + vt->off8), 3, cur);
      }
      b++;
      if (b == l->e)
      {
        break;
      }
    }

  }
  unk14 = arg0->unk14;
  blk = arg0->list.b;
  n = (((s32) unk14) - ((s32) blk)) >> 2;
  if (n != 0)
  {
    bytes = n << 2;
    if (bytes != 0)
    {
      func_002B2028(blk);
    }
    else
    {
 do { *((s32 *) blk) = (s32) D_0040E618[-1]; D_0040E618[-1] = blk; } while (0);
    }
  }
  arg0->vt = &D_0044DCD8;
  if (inline_fn(arg1))
  {
    D_002AD390(arg0);
  }
}
