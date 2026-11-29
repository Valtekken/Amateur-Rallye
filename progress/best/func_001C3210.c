extern void *func_002B1FC0(s32, void *);
extern void *func_003D2910(s32, void *);

typedef struct S_Node {
    struct S_Node *next;
    s16 key;
    s16 pad;
} S_Node;

typedef struct S_Table {
    s32 pad0;
    S_Node **buckets;
    S_Node **end;
    s32 padC;
    s32 count;
} S_Table;

typedef struct S_Result {
    S_Node *node;
    S_Table *table;
    s32 flag;
} S_Result;

S_Result *func_001C3210(S_Result *out, S_Table *table, void *key) {
    u32 rem;
    S_Node **bucket;
    S_Node *entry, *cur, *nn;
    void *p;
    S_Result tmp;
    rem = (u32)*(s16 *)key % (u32)(table->end - table->buckets);
    bucket = table->buckets + rem;
    entry = *bucket;
    p = bucket;
    cur = entry;
    if (entry != NULL) {
        s16 k;
        p = NULL;
        k = cur->key;
        for (;;) {
            if (k == *(s16 *)key) {
                tmp.node = cur;
                tmp.table = table;
                *out = tmp;
                out->flag = 0;
                return out;
            }
            cur = cur->next;
            if (cur == NULL) break;
            k = cur->key;
        }
    }
    nn = func_002B1FC0(8, p);
    if (nn == NULL) nn = func_003D2910(8, nn);
    if (nn != NULL) {
        nn->next = NULL;
        *(u32 *)((char *)nn + 4) = *(u32 *)key;
    }
    nn->next = entry;
    *bucket = nn;
    table->count++;
    tmp.node = nn;
    tmp.table = table;
    *out = tmp;
    out->flag = 1;
    return out;
}
