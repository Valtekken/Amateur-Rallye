typedef struct Node {s32 color; struct Node *parent, *left, *right; s8 key;} Node;
typedef struct {Node *p;} __attribute__((aligned(16))) Iter;
static inline void make(Iter *r, Node *p) { r->p = p; }
Iter *func_00154E10(Iter *out, Node **tree, s8 *key) {
    Node *y = *tree, *x = y->parent;
    Iter a, b;
    while (x) {
        if (x->key >= *key) { y = x; x = x->left; } else x = x->right;
    }
    make(&a, y);
    make(&b, *tree);
    if (y == b.p || *key < y->key) out->p = b.p; else out->p = a.p;
    return out;
}
