typedef struct Node
{
  struct Node *next;
  struct Node *prev;
  u32 value;
} Node;
extern char D_00476810[];
extern char D_00476ED0[];
extern char D_00476F00[];
extern s32 D_004262B0[4];
extern char *func_001D4010(void *);
extern void func_003F9698(char *, ...);
inline static s32 *count_nodes(Node *head, s32 *n)
{
  Node *p = head->next;
  while (p != head)
  {
    p = p->next;
    ++(*n);
  }

  return n;
}

void func_001E4BD0(void *unused, void *arg)
{
  s32 *new_var;
  struct 
  {
    Node *cur;
    u32 a[3];
    Node *end;
    u32 b[3];
    Node *old;
    u32 c[3];
    s32 count;
  } it;
  Node **list = (Node **) (((char *) arg) + 12);
  Node *new_var2;
  s32 *new_var3;
  Node *p;
  Node *head;
  if (list)
  {
    new_var = (new_var3 = &it.count);
    it.count = 0;
    func_003F9698(D_00476ED0, *count_nodes(*list, new_var), new_var3);
    D_004262B0[3]++;
    head = *list;
    p = head->next;
    it.end = head;
    it.cur = p;
    while (p != head)
    {
      func_003F9698(D_00476F00, func_001D4010(((char *) it.cur) + 8));
      p = it.cur;
      new_var2 = *list;
      head = new_var2;
      it.old = p;
      p = p->next;
      it.end = head;
      it.cur = p;
    }

    D_004262B0[3]--;
    func_003F9698(D_00476810);
  }
}

