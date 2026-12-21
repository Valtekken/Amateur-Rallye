/* identical to func_001ED858 (matched), with its names changed by decompdecomp */
typedef struct TreeNode {
    u32 pad0;
    struct TreeNode *parent;
    struct TreeNode *left;
    struct TreeNode *right;
    s32 key;
} TreeNode;
typedef struct { TreeNode *p; } __attribute__((aligned(16))) Iter;
static inline void make(Iter *r, TreeNode *p) { r->p = p; }

void **func_0032CCE8(void **out, void **tree, s32 *key) {
    TreeNode *y = *(TreeNode **)tree;
    TreeNode *x = y->parent;
    Iter a, b;
    while (x) {
        if (*key <= x->key) {
            y = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    make(&a, y);
    make(&b, *(TreeNode **)tree);
    if (y == b.p || *key < y->key) {
        *out = b.p;
    } else {
        *out = a.p;
    }
    return out;
}
