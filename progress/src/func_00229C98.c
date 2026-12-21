typedef struct Node { struct Node *next,*prev; } Node;
extern void func_002B2028(Node*);

void func_00229C98(Node **arg0) {
    struct {Node *p; int pad[3];} a,b,c,d;
    Node *x = *arg0;
    a.p = x;
    c.p = x;
    Node *n = x->prev;
    b.p = x;
    d.p = n;
    a.p = n;
    { Node *next=a.p->next; Node *prev=a.p->prev;
      prev->next=next; next->prev=prev;
      func_002B2028((Node*)*(volatile Node**)&d.p);
      b.p=next; }
}
