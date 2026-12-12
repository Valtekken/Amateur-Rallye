typedef struct N {
    s32 color;
    struct N *parent;
    struct N *left;
    struct N *right;
} N;

void func_003A5680(register N **p)
{
    N *n;

    if ((*p)->color == 0 && (*p)->parent->parent == *p) {
        *p = (*p)->right;
        return;
    }

    if ((*p)->left) {
        n = (*p)->left;
        while (n->right) {
            n = n->right;
        }
        *p = n;
        return;
    }

    n = (*p)->parent;
    while (*p == n->left) {
        *p = n;
        n = n->parent;
    }
    *p = n;
}
