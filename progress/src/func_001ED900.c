typedef struct 
{
  u32 lo;
  u32 hi;
} Value;
typedef struct Node
{
  int color;
  struct Node *parent;
  struct Node *left;
  struct Node *right;
  Value value;
} Node;
typedef struct 
{
  Node *head;
  u32 count;
} Tree;
extern void *func_002B1FC0(u32);
extern void *func_003D2910(u32);
inline static Node *make(u32 *s)
{
  Node *p = (Node *) func_002B1FC0(0x18);
  Value *val = &p->value;
  if (!p)
  {
    p = (Node *) func_003D2910(0x18);
    val = &p->value;
  }
  if (val)
  {
    p->value.lo = s[0];
    val->hi = s[1];
  }
  return p;
}

inline static void left(Node *x, Node **root)
{
  Node *y = x->right;
  x->right = y->left;
  if (y->left)
    y->left->parent = x;
  y->parent = x->parent;
  if (x == (*root))
    *root = y;
  else
    if (x == x->parent->left)
    x->parent->left = y;
  else
    x->parent->right = y;
  y->left = x;
  x->parent = y;
}

inline static void right(Node *x, Node **root)
{
  Node *y = x->left;
  x->left = y->right;
  if (y->right)
    y->right->parent = x;
  y->parent = x->parent;
  if (x == (*root))
    *root = y;
  else
    if (x == x->parent->right)
    x->parent->right = y;
  else
    x->parent->left = y;
  y->right = x;
  x->parent = y;
}

inline static void rebalance(Node *x, Node **root)
{
  x->color = 0;
  while ((x != (*root)) && (x->parent->color == 0))
  {
    if (x->parent == x->parent->parent->left)
    {
      Node *y = x->parent->parent->right;
      if (y && (y->color == 0))
      {
        x->parent->color = 1;
        y->color = 1;
        x->parent->parent->color = 0;
        x = x->parent->parent;
      }
      else
      {
        if (x == x->parent->right)
        {
          x = x->parent;
          left(x, root);
        }
        x->parent->color = 1;
        x->parent->parent->color = 0;
        right(x->parent->parent, root);
      }
    }
    else
    {
      Node *y = x->parent->parent->left;
      if (y && (y->color == 0))
      {
        x->parent->color = 1;
        y->color = 1;
        x->parent->parent->color = 0;
        x = x->parent->parent;
      }
      else
      {
        if (x == x->parent->left)
        {
          x = x->parent;
          right(x, root);
        }
        x->parent->color = 1;
        x->parent->parent->color = 0;
        left(x->parent->parent, root);
      }
    }
  }

  (*root)->color = 1;
}

inline Node *inline_fn(Tree *arg0)
{
  return arg0->head;
}

Node **func_001ED900(Node **out, Tree *t, s32 hint, Node *parent, u32 *v)
{
  Node *n;
  if (((parent == inline_fn(t)) || hint) || (((s32) v[0]) < (*((s32 *) (((char *) parent) + 0x10)))))
  {
    n = make(v);
    parent->left = n;
    if (parent == inline_fn(t))
    {
      parent->parent = n;
      inline_fn(t)->right = n;
    }
    else
      if (parent == inline_fn(t)->left)
    {
      inline_fn(t)->left = n;
    }
  }
  else
  {
    n = make(v);
    parent->right = n;
    if (parent == inline_fn(t)->right)
    {
      inline_fn(t)->right = n;
    }
  }
  n->parent = parent;
  n->left = 0;
  n->right = 0;
  rebalance(n, &inline_fn(t)->parent);
  t->count++;
  *out = n;
  return out;
}

