extern void func_002B2028(void *);

typedef struct {
    void *unk0;
    void **buckets;
    void **buckets_end;
    s32 unk10;
} HashTable;

typedef struct Node {
    struct Node *next;
} Node;

void func_0036D510(HashTable *table) {
    s32 num_buckets;
    s32 i;
    Node *entry;
    Node *next;

    num_buckets = (table->buckets_end - table->buckets);
    if (num_buckets != 0) {
        i = 0;
        do {
            entry = (Node *)table->buckets[i];
            if (entry != NULL) {
                next = entry;
                do {
                    entry = next->next;
                    func_002B2028(next);
                    next = entry;
                } while (entry != NULL);
            }
            table->buckets[i] = NULL;
            i++;
        } while (i < num_buckets);
    }
    table->unk10 = 0;
}
