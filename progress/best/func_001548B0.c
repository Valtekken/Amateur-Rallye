typedef struct N N;
struct N { N *f0; N *f4; N *f8; N *fC; s8 f10; };
typedef struct { N *f0; s32 f4; } Tree;

extern void func_001543D8(N **, Tree *, N *, N *);
extern void func_00154758(N **, Tree *, N *, N *);

N **func_001548B0(N **out, Tree *tree, N **it, N *key)
{
    N *root = tree->f0;
    N *node = *it;
    N *k = key;
    N *a, *b, *r7;
    N *sp0, *sp10;
    s8 k0;

    if (node != root->f8)
        goto L090C;
    if (tree->f4 == 0) {
        node = k;
        goto L48FC;
    }
    if (*(s8 *)k < node->f10)
        goto L4A2C;
    node = k;
L48FC:
    func_00154758(&sp0, tree, node, key);
    goto L4A48;
L090C:
    if (node != root) {
        sp0 = node;
        goto L0940;
    }
    a = node->fC;
    if (a->f10 < *(s8 *)k) {
        r7 = a;
        goto L4A18;
    }
    node = k;
    func_00154758(&sp0, tree, node, a);
    goto L4A48;
L0940:
    if (node->f0 != 0)
        goto L0968;
    a = node->f4;
    a = a->f4;
    if (a != node) {
        a = sp0;
        goto L096C;
    }
    sp0 = a->fC;
    goto L49DC;
L0968:
    a = sp0;
L096C:
    b = a->f8;
    if (b == 0)
        goto L49B4;
    a = b;
    if (a->fC == 0) {
        sp0 = a;
        goto L49DC;
    }
    a = a->fC;
L0990:
    if (a->fC != 0) {
        a = a->fC;
        goto L0990;
    }
    sp0 = a;
    goto L49DC;
L49B4:
    b = a->f4;
    sp0 = b;
    if (a != b->f8)
        goto L49DC;
L49C0:
    b = b->f4;
    a = sp0;
    sp0 = b;
    if (a == b->f8)
        goto L49C0;
L49DC:
    r7 = sp0;
    k0 = *(s8 *)k;
    if (r7->f10 < k0) {
        b = *it;
        if (!(k0 < b->f10))
            goto L4A00f;
        goto L4A00t;
    }
L4A00f:
    goto L4A3C;
L4A00t:
    if (r7->fC != 0) {
        node = *it;
        goto L4A28;
    }
L4A18:
    func_001543D8(out, tree, 0, r7);
    goto L4A50;
L4A28:
    func_001543D8(out, tree, node, node);
    goto L4A50;
L4A3C:
    func_00154758(&sp10, tree, k, r7);
    *out = sp10;
    goto L4A50;
L4A48:
    *out = sp0;
L4A50:
    return out;
L4A2C:
    node = *it;
    func_001543D8(out, tree, node, node);
    goto L4A50;
}
