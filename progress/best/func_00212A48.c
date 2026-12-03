#include "context.h"

typedef struct Node { s32 color; struct Node *parent, *left, *right; u32 value[2]; } Node;
typedef struct { Node *head; u32 count; } Tree;
typedef struct { Node *node; s32 found; } SearchResult;

extern Node **func_002126C8(Node **out, Tree *t, s32 hint, Node *parent, u32 *v);

SearchResult *func_00212A48(SearchResult *result, Tree *tree, u32 *pkey)
{
    void *sp0[4], *sp10[4], *sp20[4];
    s32 less;
    Node *x, *y;
    Node *t3;
    Node *r;

    x = tree->head;
    y = x->parent;
    less = 1;
    if (y != 0) {
        x = y;
        for (;;) {
            less = (*pkey < x->value[0]) ? 1 : 0;
            y = less ? x->left : x->right;
            if (y == 0)
                break;
            x = y;
        }
    }
    sp0[0] = x;
    if (less != 0) {
        t3 = tree->head->left;
        sp10[0] = t3;
        if (x == t3) {
            func_002126C8((Node **)sp20, tree, (s32)y, x, pkey);
            r = (Node *)sp20[0];
            goto done;
        }
        if (x->color == 0 && x->parent->parent == x) {
            sp0[0] = x->right;
            goto finish;
        }
        if (x->left != 0) {
            x = x->left;
            if (x->right != 0) {
                while (x->right != 0)
                    x = x->right;
            }
            sp0[0] = x;
        } else {
            y = x->parent;
            if (x == y->left) {
                while (x == y->left) {
                    x = y;
                    y = y->parent;
                }
            }
            sp0[0] = y;
        }
    }
finish:
    if (((Node *)sp0[0])->value[0] < *pkey) {
        func_002126C8((Node **)sp10, tree, (s32)y, x, pkey);
        r = (Node *)sp10[0];
done:
        result->found = 1;
        result->node = r;
    } else {
        result->node = (Node *)sp0[0];
        result->found = 0;
    }
    return result;
}
