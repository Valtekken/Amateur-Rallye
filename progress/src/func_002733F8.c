typedef struct Node
{
  struct Node *next;
  struct Node *prev;
} Node;
extern void func_002B2028(Node *);
Node **func_002733F8(Node **out, void *unused, Node **first, Node **last)
{
  struct _PermuterAnon1
  {
    Node *p;
    int pad[3];
  } c;
  struct _PermuterAnon1 a;
  struct _PermuterAnon1 b;
  if ((*first) != (*last))
  {
    do
    {
      Node *p = *first;
      b.p = p;
      *first = p->next;
      a.p = p;
      {
        Node *next = a.p->next;
        Node *prev = a.p->prev;
        prev->next = next;
        next->prev = prev;
        func_002B2028((Node *) (*((volatile Node **) (&a.p))));
        c.p = next;
      }
    }
    while ((*first) != (*last));
  }
  if (1)
  {
    *out = *last;
  }
  return out;
}

