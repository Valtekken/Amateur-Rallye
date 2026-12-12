typedef struct Node Node;
struct Node {
    s32 start;
    s32 level;
    s32 f8;
    s32 fC;
    s32 type;
    void *f14;
    void *owner;
    Node *c0;
    Node *c1;
};
typedef struct Entry Entry;
struct Entry {
    Node *node;
    void *f4;
    void *f8;
    s32 fC;
};

Node *func_00376B40(u8 *h, void *owner, u32 addr, s32 level);

Node *func_00376B40(u8 *h, void *owner, u32 addr, s32 level)
{
    Node *node;
    s32 count = *(s32 *)(h + 0x14200);
    u32 total;
    u32 size;

    if (count == 0) {
        node = 0;
    } else {
        *(s32 *)(h + 0x14200) = count - 1;
        node = *(Node **)(h + 0x22200 + (count - 1) * 4);
        node->fC = -1;
        node->owner = owner;
        node->start = 0;
        node->level = 0;
        node->f8 = 0;
        node->type = 0;
        node->f14 = 0;
        node->c0 = 0;
        node->c1 = 0;
        *(s32 *)(h + 0x14204) = *(s32 *)(h + 0x14204) + 1;
    }

    total = *(s32 *)(h + 0x1C210);
    size = 1 << level;
    if (addr >= total || size < 2) {
        node->start = addr;
        node->level = level;
        node->type = 1;
        return node;
    }
    if (total >= addr + size) {
        s32 idx;
        Entry *entry;
        Entry *old;
        s32 lv;
        Entry **head;

        node->start = addr;
        node->level = level;
        idx = *(s32 *)(h + 0x1C20C);
        if (idx == 0x800) {
            entry = 0;
        } else {
            entry = (Entry *)(h + 0x1420C + idx * 16);
            *(s32 *)(h + 0x1C20C) = idx + 1;
            entry->f4 = 0;
            entry->fC = -1;
            entry->f8 = 0;
            entry->node = 0;
        }
        node->type = 2;
        entry->node = node;
        node->f14 = entry;
        lv = node->level << 4;
        head = (Entry **)(h + 8 + lv);
        old = *head;
        *head = entry;
        old->f4 = entry;
        entry->f8 = old;
        entry->f4 = h + lv;
    } else {
        node->start = addr;
        node->type = 1;
        node->level = level;
        node->c0 = func_00376B40(h, node, addr, level - 1);
        node->c1 = func_00376B40(h, node, addr + (1 << (level - 1)), level - 1);
    }
    return node;
}
