typedef struct Node { struct Node *next; void *pad; void *obj; } Node;
typedef struct List { Node *head; } List;
typedef struct Ctx {
    List *l0;
    List *l4;
    char pad8[0x24];
    int f2c;
    void *f30;
    void *f34;
} Ctx;

void func_00250410(void *, void *);
void func_00250200(void *, void *);
void func_00250350(void *, void *);
int func_0024C788(void *);

void func_0025C680(void *a0, Ctx *a1) {
    Node *n;
    void *obj;
    void *p;

    ((Ctx *)a1->f30)->f2c = a1->f2c;
    ((Ctx *)a1->f34)->f2c = a1->f2c;
    func_00250410(a1->f30, (void *)((char *)a1 + 8));
    func_00250410(a1->f34, (void *)((char *)a1 + 8));

    n = a1->l0->head;
    if (n != (Node *)a1->l0) {
        do {
            obj = n->obj;
            if (*(int *)((char *)obj + 4) == 0) {
                func_00250200(a1->f30, obj);
                func_00250200(a1->f34, obj);
            } else if (*(int *)((char *)obj + 4) == -1) {
                func_00250200(a1->f30, obj);
            } else {
                func_00250200(a1->f34, obj);
            }
            n = n->next;
        } while (n != (Node *)a1->l0);
    }

    n = a1->l4->head;
    if (n != (Node *)a1->l4) {
        do {
            obj = n->obj;
            if (func_0024C788(obj) == -1) {
                func_00250350(a1->f30, obj);
            } else {
                func_00250350(a1->f34, obj);
            }
            n = n->next;
        } while (n != (Node *)a1->l4);
    }
}
