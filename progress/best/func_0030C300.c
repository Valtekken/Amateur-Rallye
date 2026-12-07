extern int func_0030C2E0(void);
extern int func_00405E90(void *, int, int, int, int, void *, int, void *, int);
extern char D_004A2B78[];
extern char D_004A2BC0[];
int func_0030C300(int arg0, int arg1, int arg2)
{
  int (*new_var)(void);
  new_var = func_0030C2E0;
  func_00405E90(D_004A2B78, arg0, arg2, arg1, 0x800, D_004A2BC0, 0x800, (void *) new_var, 0);
  return 0;
}

