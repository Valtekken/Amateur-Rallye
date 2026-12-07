extern void *D_002AD408(int);
extern void func_001D4040(void *, const char *);
extern unsigned long func_001E2460(void *, void *, int);
extern void func_001E2C08(void *, const char *, float);
extern char D_0044DD18[];
extern char D_0047B728[];
extern char D_0047B740[];
extern char D_0047B750[];
extern char D_0047B760[];
extern char D_0047B768[];

void *func_002910E8(char *arg)
{
    char key[0x20];
    char writer[0x10];
    char *obj;
    char *p;
    int v;
    obj = D_002AD408(0x24);
    func_001D4040(key, D_0047B728);
    v = *((int *) key);
    p = obj + 0x14;
    *((int *) (obj + 8)) = 0;
    *((void **) (obj + 0x10)) = D_0044DD18;
    *((int *) (obj + 12)) = 0;
    *((int *) (obj + 4)) = 0;
    *((int *) obj) = 0;
    *((int *) (obj + 0x14)) = 0;
    *((int *) (p + 8)) = 0;
    *((int *) (p + 4)) = 0;
    *((int *) (obj + 0x20)) = v;
    func_001E2460(writer, obj, v);
    func_001E2C08(writer, D_0047B740, *((float *) (arg + 12)));
    func_001E2C08(writer, D_0047B750, *((float *) (arg + 16)));
    func_001E2C08(writer, D_0047B760, *((float *) (arg + 0x20)));
    func_001E2C08(writer, D_0047B768, *((float *) (arg + 0x48)));
    return obj;
}
