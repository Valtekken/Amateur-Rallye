typedef struct HashNode {
    struct HashNode *next;
    s32 key;
    s32 data;
} HashNode;

typedef struct HashTable {
    s32 unk0;
    HashNode **buckets;
    HashNode **buckets_end;
    s32 count;
} HashTable;

typedef struct KeyValue {
    s32 key;
    s32 data;
} KeyValue;

typedef struct Result {
    s32 key;
    s32 data;
} Result;

extern void *func_002B1FC0(s32 size, void *unused);
extern void *func_003D2910(s32 size, void *unused);

Result *func_00367120(Result *result, HashTable *table, KeyValue *kv) {
    s32 num_buckets = (table->buckets_end - table->buckets) >> 2;
    s32 hash = kv->key % num_buckets;
    HashNode **bucket = &table->buckets[hash];
    HashNode *node = *bucket;
    
    while (node != NULL) {
        if (node->key == kv->key) {
            // Copy 8 bytes from kv to result (unaligned)
            *(s64 *)result = *(s64 *)kv;
            return result;
        }
        node = node->next;
    }
    
    // Not found, insert new
    HashNode *new_node = (HashNode *)func_002B1FC0(0xC, NULL);
    if (new_node == NULL) {
        new_node = (HashNode *)func_003D2910(0xC, NULL);
    }
    
    new_node->next = *bucket;
    new_node->key = kv->key;
    new_node->data = kv->data;
    *bucket = new_node;
    table->count++;
    
    // Copy 8 bytes from kv to result (unaligned)
    *(s64 *)result = *(s64 *)kv;
    return result;
}
