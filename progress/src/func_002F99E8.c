typedef struct 
{
  s32 value;
  s32 prev;
  s32 next;
  s32 key;
} Node;
typedef struct 
{
  Node *begin;
  Node *end;
  Node *cap;
} Nodes;
typedef struct 
{
  u8 pad[96];
  Nodes nodes;
  s16 *index;
} Pool;
inline Node *inline_fn(Nodes *arg0)
{
  return arg0->begin;
}

void func_002F99E8(Pool *a, s32 key)
{
  volatile s16 saved;
  Nodes *v = &a->nodes;
  s16 index = *((s16 *) (((u8 *) a->index) + (key << 1)));
  Node *base = inline_fn(v);
  s16 *new_var;
  Node *p = (Node *) (((u8 *) base) + (index << 4));
  s32 prev = p->prev;
  s32 next = p->next;
  ((Node *) (((u8 *) base) + (prev << 4)))->next = next;
  ((Node *) (((u8 *) base) + (next << 4)))->prev = prev;
  *((s16 *) (((u8 *) a->index) + (p->key << 1))) = -1;
  if (index != ((v->end - a->nodes.begin) - 1))
  {
    s32 next2;
    s32 prev2;
    u8 *base2;
    s16 *slot;
    *p = v->end[-1];
    next2 = p->next << 4;
    prev2 = p->prev << 4;
    base2 = (u8 *)a->nodes.begin;
    *(s32 *)(base2 + next2 + 4) = index;
    *(s32 *)(base2 + prev2 + 8) = index;
    slot = (s16 *)((u8 *)a->index + (p->key << 1));
    saved = index;
    *slot = index;
  }
  v->end--;
}
