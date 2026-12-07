typedef struct Inner {
    char pad[0x50];
    f32 v1[3];
    char pad2[0x50];
    f32 v2[3];
} Inner;

typedef struct Node {
    struct Node *prev;
    char pad[0x48];
    s8 pri;
    char pad2[0x7];
    Inner *inner;
} Node;

typedef struct Pos {
    char pad[0xC0];
    f32 v[3];
} Pos;

void func_0026D990(Node **arg0, Node *arg1, Pos *arg2) {
    Node **cur = arg0;
    Node *node = arg1;
    f32 *p = arg2->v;
    s32 swap = 0;

    goto check;

loop:
    *cur = ((Node**)cur)[-1];
    cur = (Node**)((char*)cur - 4);

check:
    {
        Node **prevp = (Node**)((char*)cur - 4);
        Node *prev = *prevp;
        swap = 0;
        Inner *a = node->inner;
        Inner *b = prev->inner;
        s8 bp = prev->pri;
        s8 ap = node->pri;
        
        f32 dx1 = p[0] - a->v1[0];
        f32 dy1 = p[1] - a->v2[1];
        f32 dx2 = p[0] - b->v1[0];
        f32 dy2 = p[1] - b->v2[1];
        f32 dz1 = p[2] - a->v2[2];
        f32 dz2 = p[2] - b->v2[2];
        
        f32 d1 = dx1*dx1 + dy1*dy1 + dz1*dz1;
        f32 d2 = dx2*dx2 + dy2*dy2 + dz2*dz2;
        
        if (bp < ap) {
            swap = 1;
        } else if (ap == bp) {
            if (d2 < d1) {
                swap = 1;
            }
        }
        
        if (swap) {
            goto loop;
        }
    }
    *cur = node;
}
