extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];
extern char D_00472F10[];
extern char D_004737B0[];
typedef struct VInfo
{
  char pad0[8];
  s16 off8;
  char padA[2];
  void (*fnC)(void *, s32);
} VInfo;
typedef struct S
{
  char *vptr;
  char *begin4;
  char *end8;
  char *endC;
  char *begin10;
  char *end14;
  char *end18;
  char *begin1C;
  char *end20;
  char *end24;
  char pad28[8];
  char *unk30;
} S;
void func_001C0340(S *this, s32 arg1)
{
  s32 count;
  s32 i;
  char *obj;
  VInfo *vi;
  char *p;
  char **new_var;
  s32 n;
  s32 sz;
  char *cur;
  char *end;
  s32 flag;
  S *vec10;
  S *vec4;
  this->vptr = D_00472F10;
  count = ((s32) (this->end8 - this->begin4)) >> 2;
  i = 0;
  if (count > 0)
  {
    do
    {
      new_var = (char **) (this->begin4 + (i * 4));
      obj = *new_var;
      if (obj != NULL)
      {
        vi = *((VInfo **) (obj + 0xDC));
        vi->fnC(obj + vi->off8, 3);
      }
      i++;
    }
    while (i < count);
  }
  obj = this->unk30;
  if (obj != NULL)
  {
    vi = *((VInfo **) (obj + 0xDC));
    vi->fnC(obj + vi->off8, 3);
  }
  {
    char *end24 = this->end24;
    p = this->begin1C;
    n = ((s32) (end24 - p)) >> 2;
    if (n != 0)
    {
      sz = n << 2;
      if (sz != 0)
      {
        vec10 = (S *) (((char *) this) + 0x10);
        func_002B2028(p);
        cur = vec10->begin10;
        goto after_vec1C;
      }
      else
      {
        *((u32 *) p) = D_0040E618[-1];
        D_0040E618[-1] = (u32) p;
      }
    }
  }
  vec10 = (S *) (((char *) this) + 0x10);
  cur = vec10->begin10;
  after_vec1C:
  end = vec10->end14;

  flag = arg1 & 1;
  vec4 = (S *) (((char *) this) + 4);
  if (((u32) cur) < ((u32) end))
  {
    do
    {
      char *elem = *((char **) cur);
      char *ref = elem - 0x10;
      s32 rc = (*((s32 *) (ref + 8))) - 1;
      *((s32 *) (ref + 8)) = rc;
      if (rc == 0)
      {
        if (((*((s32 *) (ref + 4))) + 0x10) == 0)
        {
          *((u32 *) (elem - 0x10)) = D_0040E618[-1];
          D_0040E618[-1] = (u32) ref;
        }
        else
        {
          cur += 4;
          func_002B2028(ref);
          goto next_check;
        }
      }
      cur += 4;
      next_check:
      ;

    }
    while (((u32) cur) < ((u32) end));
  }
  p = vec10->begin10;
  n = ((s32) (vec10->end18 - p)) >> 2;
  if (n != 0)
  {
    sz = n << 2;
    if (sz != 0)
    {
      func_002B2028(p);
    }
    else
    {
      *((u32 *) p) = D_0040E618[-1];
      D_0040E618[-1] = (u32) p;
    }
  }
  p = this->begin4;
  n = ((s32) (((char *) vec4->end8) - p)) >> 2;
  if (n != 0)
  {
    sz = n << 2;
    if (sz != 0)
    {
      func_002B2028(p);
    }
    else
    {
      *((u32 *) p) = D_0040E618[-1];
      D_0040E618[-1] = (u32) p;
      ;
    }
  }
  this->vptr = D_004737B0;
  if (flag != 0)
  {
    D_002AD390(this);
  }
}

