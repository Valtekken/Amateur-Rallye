extern void *D_002AD408(int);
extern void func_001D4040(void *, const char *);
extern unsigned long func_001E2460(void *, void *);
extern void func_001E2C08(void *, const char *, float);
extern void func_001E2C78(void *, const char *, int);
extern char D_0044BC38[];
extern char D_0044BF40[];
extern char D_0044C000[];
extern char D_0044C010[];
extern char D_0044C020[];
extern char D_0044C030[];
extern char D_0044DD18[];

void *func_00146868(char *arg)
{
  char key[0x20];
  char writer[0x10];
  char *obj;
  char *p;
  int v;
  obj = D_002AD408(0x24);
  func_001D4040(key, D_0044BF40);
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
  func_001E2C78(writer, D_0044BC38, *((int *) ((char *) arg + 0xC)));
  func_001E2C08(writer, D_0044C000, *((float *) ((char *) arg + 0x80)));
  func_001E2C08(writer, D_0044C010, *((float *) ((char *) arg + 0x7C)));
  func_001E2C08(writer, D_0044C020, *((float *) ((char *) arg + 0x84)));
  func_001E2C08(writer, D_0044C030, *((float *) ((char *) arg + 0x88)));
  return obj;
}
