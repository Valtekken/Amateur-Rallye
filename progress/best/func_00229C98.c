extern void func_002B2028(void *);

typedef struct Node {
    struct Node *next;
    struct Node *prev;
} Node;

void func_00229C98(void **arg0) {
    Node *X = (Node *)arg0[0];
    Node *N = X->prev;
    Node *P = N->next;
    Node *Q = N->prev;
    Q->next = P;
    P->prev = Q;
    func_002B2028(N);
}
