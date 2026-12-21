typedef struct Node
{
  struct Node *next;
  struct Node *prev;
  void *obj;
} Node;
typedef struct List
{
  Node *head;
} List;
typedef struct Obj
{
  s32 refcount;
  struct Cb *cb;
} Obj;
typedef struct Cb
{
  char pad[8];
  s16 offset;
  s16 pad2;
  void (*func)(void *, s32, void *);
} Cb;
extern void func_002B2028(void *);
void func_002764E0(List *list)
{
  Node *head = list->head;
  Node *p = head->next;
  if (p != head)
  {
    Node *cur = p;
    do
    {
      Obj *obj = (Obj *) cur->obj;
      p = p->next;
      if (obj != NULL)
      {
        s32 rc = obj->refcount - 1;
        obj->refcount = rc;
        if (rc == 0)
        {
          Cb *cb = obj->cb;
          cb->func(((char *) obj) + cb->offset, 3, obj);
 do { } while (0);
        }
      }
      func_002B2028(cur);
      cur = p;
    }
    while (p != list->head);
  }
  list->head->next = list->head;
  ((Node *) list->head)->prev = list->head;
}
