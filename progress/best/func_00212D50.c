typedef unsigned int u32;
typedef struct Tree { u32 tag; struct Tree *parent; struct Tree *left; struct Tree *right; u32 key; } Tree;
typedef struct { Tree *n; } TI;
typedef struct { Tree *n; char pad[12]; } TP;

TI *func_00212D50(TI *out, Tree **head, u32 *key) {
    Tree *h = *head;
    Tree *p = h->parent;
    volatile TP found, end;
    Tree *e;
    if (p) {
        do {
            if (p->key >= *key) { h = p; p = h->left; }
            else p = p->right;
        } while (p);
    }
    e = *head;
    found.n = h;
    end.n = e;
    if (h != e) {
        if (*key < h->key) { out->n = e; return out; }
        out->n = h;
        return out;
    }
    out->n = e;
    return out;
}
