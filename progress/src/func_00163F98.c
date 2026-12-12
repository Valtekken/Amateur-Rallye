extern void *D_002AD408(int);
extern void func_001D4040(void *, const char *);
extern unsigned long func_001E2460(void *, void *);
extern void func_001E2C08(void *, const char *, float);
extern char D_0044DD18[];
extern char D_0044F108[];
extern char D_0044F150[];
extern char D_0044F168[];
extern char D_0044F180[];
extern char D_0044F190[];
extern char D_0044F1A8[];
extern char D_0044F1C0[];

void *func_00163F98(char *arg)
{
  char key[0x20];
  char writer[0x10];
  char *obj;
  char *p;
  int v;
  obj = D_002AD408(0x24);
  func_001D4040(key, D_0044F108);
  v = *((int *) key);
  p = obj + 0x14;
  *((void **) (obj + 0x10)) = D_0044DD18;
  *((int *) (obj + 8)) = 0;
  *((int *) (obj + 12)) = 0;
  *((int *) (obj + 4)) = 0;
  *((int *) obj) = 0;
  *((int *) (obj + 0x14)) = 0;
  *((int *) (p + 4)) = 0;
  *((int *) (p + 8)) = 0;
  *((int *) (obj + 0x20)) = v;
  func_001E2460(writer, obj);
  func_001E2C08(writer, D_0044F150, *((float *) (arg + 0x1C)));
  func_001E2C08(writer, D_0044F168, *((float *) (arg + 0x18)));
  func_001E2C08(writer, D_0044F180, *((float *) (arg + 0x20)));
  func_001E2C08(writer, D_0044F190, *((float *) (arg + 0x28)));
  func_001E2C08(writer, D_0044F1A8, *((float *) (arg + 0x24)));
  func_001E2C08(writer, D_0044F1C0, *((float *) (arg + 0x2C)));
  return obj;
}
