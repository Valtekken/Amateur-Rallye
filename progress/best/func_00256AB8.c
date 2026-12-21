typedef struct ListNode00256AB8 {
    struct ListNode00256AB8 *next;
    struct ListNode00256AB8 *prev;
    s32 val;
} ListNode00256AB8;

typedef struct {
    ListNode00256AB8 *head;
} ListRoot00256AB8;

typedef struct {
    u8 data[0x10];
} Ctx00256AB8;

extern void func_0025C650(void *ctx);
extern void func_0025C680(void *ctx, s32 val);
extern void func_0025C658(void *ctx, s32 mode);

void func_00256AB8(void *arg0, ListRoot00256AB8 *arg1) {
    Ctx00256AB8 ctx;
    ListNode00256AB8 *head;
    ListNode00256AB8 *curr;
    s32 val;

    func_0025C650(&ctx);

    head = arg1->head;
    curr = head->next;
    if (curr != head) {
        val = curr->val;
        do {
            func_0025C680(&ctx, val);
            curr = curr->next;
            head = arg1->head;
            val = curr->val;
        } while (curr != head);
    }

    func_0025C658(&ctx, 2);
}
