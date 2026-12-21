extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

typedef struct Node { struct Node *next; s16 key; s16 pad; } Node;
typedef struct { s32 f0; s32 begin; s32 end; s32 fC; s32 count; } Table;
typedef struct { s16 key; s16 pad; } Key;
typedef struct { Node *node; Table *table; u32 flag; } Result;
typedef struct { void *p; void *q; } P;

void *func_002194D0(Result *out, Table *tbl, Key *key) {
    u32 n = (tbl->end - tbl->begin) >> 2;
    u32 idx = (u32)(s32)key->key % n;
    Node **bucket = (Node **)tbl->begin + idx;
    Node *head = *bucket;
    Node *cur;
    Node *node;
    u32 *kp;
    u32 flag;
    P pr;
    
    cur = head;
    if (cur != NULL) {
        do {
            if (cur->key == key->key) {
                pr.p = cur; pr.q = tbl; *(P *)out = pr;
                out->flag = 0;
                return out;
            }
            cur = cur->next;
        } while (cur != NULL);
    }
    
    node = (Node *)func_002B1FC0(8);
    kp = (u32 *)((char *)node + 4);
    if (node == NULL) {
        node = (Node *)func_003D2910(8);
        kp = (u32 *)((char *)node + 4);
    }
    if (kp != NULL) {
        node->next = NULL;
        *(Key *)((char *)node + 4) = *key;
    }
    node->next = head;
    *bucket = node;
    tbl->count++;
    flag = 1;
    pr.p = node; pr.q = tbl; *(P *)out = pr;
    out->flag = flag;
    return out;
}
