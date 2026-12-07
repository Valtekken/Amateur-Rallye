extern void *D_002AD408(unsigned int);
extern void func_001D4040(void *, const char *);
extern int func_001E2460(void *, void *);
extern void func_001E2E38(void *, const char *, void *);
extern char D_00470108[];
extern char D_00470130[];
extern char D_00470138[];
extern unsigned char D_0044DD18[];
typedef struct 
{
  unsigned int name[8];
  unsigned int reg[4];
} Loc;
inline static void zero3(unsigned int *q)
{
  q[0] = 0;
  q[1] = 0;
  q[2] = 0;
}

inline static void init(unsigned int *p, unsigned int name)
{
  p[4] = (unsigned int) D_0044DD18;
  p[2] = 0;
  p[3] = 0;
  p[1] = 0;
  p[0] = 0;
  zero3(p + 5);
  p[8] = name;
}

void *func_001858B8(void)
{
  unsigned int *new_var;
  unsigned int *p = (unsigned int *) D_002AD408(36);
  Loc t;
  func_001D4040(t.name, D_00470108);
  init(p, t.name[0]);
  func_001E2460(t.reg, p);
  func_001D4040(t.name, D_00470130);
  new_var = t.name;
  func_001E2E38(t.reg, D_00470138, new_var);
  if (1)
  {
    return p;
  }
}

