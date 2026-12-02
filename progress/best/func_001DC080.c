typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S_node;

typedef struct {
    S_node *begin;
    S_node *end;
} S_list;

s32 func_001DC080(S_list *node, S_node *key, s32 idx, s32 limit, s32 *out)
{
    S_node *start;
    S_node *cur;
    S_node *last;
    s32 count;
    s32 match;

    if (idx >= limit)
        return 0;

    if (idx < 0) {
        start = node->begin;
        cur = start;
    } else {
        start = node->begin;
        cur = start + idx;
    }

    last = node->end;
    count = (s32)((u32)((u8 *)node->end - (u8 *)start) * 0xAAAAAAABu) >> 2;
    if ((u32)count < (u32)limit) {
    } else {
        last = start + limit;
    }

    while (cur != last) {
        match = 0;
        if (cur->unk0 == key->unk0 &&
            cur->unk4 == key->unk4 &&
            cur->unk8 == key->unk8) {
            match = 1;
        }
        if (match) {
            *out = (s32)((u32)((u8 *)cur - (u8 *)start) * 0xAAAAAAABu) >> 2;
            return 1;
        }
        cur++;
    }
    return 0;
}
