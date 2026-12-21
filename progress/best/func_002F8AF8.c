typedef struct 
{
  s32 v;
  s32 pad[3];
} It8;
extern void func_003F9698(const char *, char *);
extern char D_00484510[];
void func_002F8AF8(void *a)
{
  volatile It8 i;
  It8 cur;
  i.v = 0;
  cur.v = *((s32 *) (((u8 *) a) + 48));
  if (cur.v)
  {
    do
    {
      s32 n = i.v;
      char *name;
      cur.v = n;
      name = ((*((char **) (((u8 *) a) + 36))) + (n * 0x12C)) + 4;
      func_003F9698(D_00484510, name);
      {
        s32 m = i.v + 1;
        s32 c;
        c = *((s32 *) (((u8 *) a) + 48));
        i.v = m;
        cur.v = c;
        if (c == m)
        {
          break;
        }
      }
    }
    while (1);
  }
}

