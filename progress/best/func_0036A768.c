typedef struct Node {
    struct Node *next;
    u32 key;
    u16 val;
    u16 pad;
} Node;

typedef struct Table {
    u8 pad[0x14];
    Node **begin;
    Node **end;
} Table;

s32 func_0036A768(Table *arg0, u32 arg1) {
    Node *cur;
    Node **begin;
    Node **end;
    u32 count;
    u32 idx;
    Node *base10;
    u32 *pkey;
    s32 result;

    base10 = (Node *)((char *)arg0 + 0x10);
    pkey = &arg1;
    begin = arg0->begin;
    end = arg0->end;
    count = end - begin;
    cur = begin[arg1 % count];
    if (cur != 0) {
        if (cur->key != arg1) {
            cur = cur->next;
            while (cur != 0) {
                if (cur->key == *pkey) {
                    break;
                }
                cur = cur->next;
            }
        }
    }
    result = -1;
    if (cur != 0) {
        result = cur->val;
    }
    return result;
}
