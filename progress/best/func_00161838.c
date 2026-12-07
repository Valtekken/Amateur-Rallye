extern void D_0044DCD8;
extern void D_00473600;
extern void func_00262B00(void *, s32);
extern void func_00262D58(void *, s32);
extern void D_002AD390(void *);
extern void D_002AD530(void *);
void func_00161838(void *arg0, s32 arg1)
{
  typedef struct 
  {
    char pad[8];
    void *vtbl;
    void *cb;
    char *vec;
    void *ptr;
  } Obj;
  Obj *p = (Obj *) arg0;
  char *vec;
  char *elem;
  p->vtbl = &D_00473600;
  vec = p->vec;
  if (vec)
  {
    elem = vec + ((*((s32 *) (vec - 0x10))) * 0x70);
    if (vec != elem)
    {
      elem -= 0x70;
      for (;;)
      {
        func_00262D58(elem, 0);
        if (p->vec == elem)
        {
          break;
        }
        elem -= 0x70;
      }

    }
    D_002AD530(p->vec - 0x10);
  }
  if (p->cb)
  {
    func_00262B00(p->cb, 3);
 do { } while (0);
  }
  if (p->ptr)
  {
    func_00262D58(p->ptr, 3);
  }
  p->vtbl = &D_0044DCD8;
  if (arg1 & 1)
  {
    D_002AD390(p);
  }
}
