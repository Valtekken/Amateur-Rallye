typedef struct Node {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Node;

typedef struct Pool {
    Node *nodes;
    char pad[8];
    s16 *unkC;
} Pool;

void func_00340BF8(Pool *arg0, s16 *arg1) {
    s16 idx;
    Node *n;
    Node *nodes;
    s32 prev, next;

    idx = arg0->unkC[*arg1];
    if (idx == -2) return;
    nodes = arg0->nodes;
    n = &nodes[idx];
    prev = n->unk4;
    next = n->unk8;
    nodes[prev].unk8 = next;
    nodes[next].unk4 = prev;
    n->unk8 = 0;
    nodes[nodes[0].unk4].unk8 = idx;
    n->unk4 = nodes[0].unk4;
    nodes[0].unk4 = idx;
}
