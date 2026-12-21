/* identical to func_00340BF8 (matched), with its names changed by decompdecomp */
typedef struct Node { s32 pad0; s32 prev; s32 next; s32 padC; } Node;
typedef struct Pool { Node *nodes; s32 pad4; s32 pad8; s16 *index; } Pool;

void func_0030B968(Pool *arg0, s16 *arg1) {
    s32 idx;
    Node *nodes;
    Node *n;
    s32 prev;
    s32 next;
    s32 prev4;
    s32 next4;
    Node *head;

    idx = *(s16 *)((u8 *)arg0->index + (*arg1 << 1));
    if (idx == -2) {
        return;
    }
    nodes = arg0->nodes;
    n = (Node *)((u8 *)nodes + (idx << 4));
    prev = n->prev;
    next = n->next;
    prev4 = prev << 4;
    next4 = next << 4;
    *(s32 *)((u8 *)nodes + prev4 + 8) = next;
    *(s32 *)((u8 *)nodes + next4 + 4) = prev;
    *(volatile s32 *)((u8 *)n + 8) = 0;
    head = *(Node * volatile *)&arg0->nodes;
    *(volatile s32 *)((u8 *)head + (head[0].prev << 4) + 8) = idx;
    *(volatile s32 *)((u8 *)n + 4) = (*(Node * volatile *)&arg0->nodes)[0].prev;
    *(volatile s32 *)((u8 *)(*(Node * volatile *)&arg0->nodes) + 4) = idx;
}
