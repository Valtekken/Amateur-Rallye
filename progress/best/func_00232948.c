extern void func_00231B68(void *);
extern void func_00231B78(void *);

struct Node { struct Node *next; struct Node *prev; s32 data; };

void func_00232948(void *arg0) {
    u8 *p = (u8 *)arg0;
    struct Node *list = *(struct Node **)(p + 0x14);
    struct Node *cur = list->next;
    if (cur != list) {
        do {
            s32 item = cur->data;
            func_00231B68((void *)item);
            func_00231B78((void *)item);
            cur = cur->next;
            list = *(struct Node **)(p + 0x14);
        } while (cur != list);
    }
    {
        struct Node *list2 = *(struct Node **)(p + 0x18);
        struct Node *cur2 = list2;
        do {
            cur2 = cur2->next;
        } while (cur2 != list2);
    }
}
