extern s32 func_001CE2F8(void *);
extern s32 func_001D24B8(void *, s32, s32, void *);
extern char D_00479B98[];

typedef struct Node2602B0 { struct Node2602B0 *first, *next; } Node2602B0;

void *func_002602B0(void *arg0, void *arg1) {
    s32 res;
    Node2602B0 *node;
    void *self;
    void *loc;
    void *cyl;
    Node2602B0 *child;
    Node2602B0 *result;

    node = arg1;
    self = arg0;
    loc = (u8 *)node + 0x14;
    cyl = (void *)D_00479B98;
    res = func_001D24B8(loc, 0, func_001CE2F8(loc), cyl);
    if (res != -1) return node;
    result = node;
    child = node->first;
    if (child == NULL) return result;
    result = NULL;
    do {
        result = func_002602B0(self, child);
        if (result != NULL) return result;
        child = child->next;
    } while (child != NULL);
    return result;
}
