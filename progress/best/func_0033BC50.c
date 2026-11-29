extern void *func_002B1FC0(int);
extern void *func_003D2910(int);

typedef struct Node {
    struct Node *next;
    unsigned int key;
    unsigned int val;
} Node;

typedef struct HashTable {
    int pad0;
    Node **buckets;
    Node **end;
    int pad3;
    int size;
} HashTable;

typedef struct KeyVal {
    unsigned int key;
    unsigned int val;
} KeyVal;

typedef struct Pair {
    Node *node;
    HashTable *table;
    int inserted;
} Pair;

Pair *func_0033BC50(Pair *arg0, HashTable *arg1, KeyVal *arg2) {
    unsigned int key = arg2->key;
    unsigned int bucketCount = (arg1->end - arg1->buckets);
    unsigned int hash = key % bucketCount;
    Node *head = arg1->buckets[hash];
    Node *cur = head;

    if (cur != 0) {
        while (cur != 0) {
            if (cur->key == arg2->key) {
                Pair tmp;
                tmp.node = cur;
                tmp.table = arg1;
                __builtin_memcpy(arg0, &tmp, 8);
                arg0->inserted = 0;
                return arg0;
            }
            cur = cur->next;
        }
    }

    {
        Node *node = func_002B1FC0(12);
        if (node == 0) {
            node = func_003D2910(12);
        }
        node->next = 0;
        if (&node->key != 0) {
            __builtin_memcpy(&node->key, arg2, 8);
        }
        node->next = head;
        arg1->buckets[hash] = node;
        {
            Pair tmp;
            tmp.node = node;
            tmp.table = arg1;
            arg1->size++;
            __builtin_memcpy(arg0, &tmp, 8);
            arg0->inserted = 1;
        }
    }
    return arg0;
}
