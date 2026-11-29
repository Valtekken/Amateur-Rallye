extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

typedef struct S_Node {
    struct S_Node *next;
    s16 key;
    s16 pad;
} S_Node;

typedef struct S_Table {
    char pad0[4];
    S_Node **buckets;
    S_Node **end;
    char padC[4];
    s32 count;
} S_Table;

typedef struct S_Result {
    S_Node *node;
    S_Table *table;
    s32 flag;
} S_Result;

S_Result *func_002A61B8(S_Result *arg0, S_Table *arg1, s16 *arg2) {
    u32 idx;
    S_Node *node;
    S_Result tmp;

    idx = (u32)*arg2 % ((u32)(arg1->end - arg1->buckets));
    node = arg1->buckets[idx];
    if (node != NULL) {
        while (node->key != *arg2) {
            node = node->next;
            if (node == NULL)
                goto insert;
        }
        tmp.node = node;
        tmp.table = arg1;
        arg0->node = tmp.node;
        arg0->table = tmp.table;
        arg0->flag = 0;
        return arg0;
    }
insert:
    {
        S_Node *newNode = func_002B1FC0(8);
        S_Node *p = newNode;
        if (p == NULL) {
            newNode = func_003D2910(8);
            p = newNode;
        }
        if (p != NULL) {
            p->next = NULL;
            *(u32 *)&p->key = *(u32 *)arg2;
        }
        p->next = node;
        arg1->buckets[idx] = p;
        arg1->count++;
        tmp.node = p;
        tmp.table = arg1;
        arg0->node = tmp.node;
        arg0->table = tmp.table;
        arg0->flag = 1;
    }
    return arg0;
}
