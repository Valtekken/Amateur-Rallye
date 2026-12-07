extern s32 func_00241020(void *, s32);

typedef struct Node40 { struct Node40 *next; struct Node40 *prev; s32 value; } Node40;
typedef struct Item40 { void *unk0; Node40 *head; } Item40;
typedef struct Obj40 { char pad[0x18]; Item40 **begin; Item40 **end; } Obj40;

s32 func_00240B38(Obj40 *arg0) {
    s32 count = (s32)(arg0->end - arg0->begin);
    s32 i = 0;
    if (count > 0) {
        do {
            Item40 *item = arg0->begin[i];
            Node40 *head = item->head;
            Node40 *cur = head->next;
            if (cur != head) {
                do {
                    if (func_00241020(arg0, cur->value) == 0) return 0;
                    cur = cur->next;
                } while (cur != head);
            }
            i++;
        } while (i < count);
    }
    return 1;
}
