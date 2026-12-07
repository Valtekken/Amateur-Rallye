typedef struct Node00232 { struct Node00232 *next; struct Node00232 *prev; s32 key; } Node00232;
extern s32 func_00231AA8(s32, s32);

s32 func_002329D8(void *arg0, s32 arg1) {
    Node00232 *head = *(Node00232 **)((u8 *)arg0 + 0x14);
    Node00232 *cur = head->next;
    s32 obj;
    if (cur == head) return 0;
    obj = cur->key;
    for (;;) {
        if (func_00231AA8(obj, arg1) != 0) return obj;
        cur = cur->next;
        if (cur == *(Node00232 **)((u8 *)arg0 + 0x14)) break;
        obj = cur->key;
    }
    return 0;
}
