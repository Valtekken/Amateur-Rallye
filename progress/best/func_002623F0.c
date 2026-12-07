typedef struct Node {
    struct Node *next;
    struct Node *prev;
    s32 value;
    f32 a;
    f32 b;
    f32 c;
} Node;

typedef struct Payload {
    s32 value;
    f32 a;
    f32 b;
    f32 c;
} Payload;

void *func_002B1FC0(s32);
void *func_003D2910(s32);

void func_002623F0(Node **arg0, s32 *arg1) {
    struct {
        Payload p;      /* sp+0..15 */
        Node *sp10;     /* sp+16 */
        s32 pad[3];     /* sp+20..31 */
        Node *head;     /* sp+32 */
    } stk;
    Payload *pp;
    Node *node;

    stk.p.value = *arg1;
    stk.p.b = 1.0f;
    stk.p.c = 0.0f;
    stk.p.a = 1.0f;
    stk.head = *arg0;
    node = func_002B1FC0(0x18);
    pp = (Payload *)((u8 *)node + 8);
    if (node == NULL) {
        node = func_003D2910(0x18);
        pp = (Payload *)((u8 *)node + 8);
    }
    if (pp != NULL) {
        node->value = stk.p.value;
        pp->a = stk.p.a;
        pp->b = stk.p.b;
        pp->c = stk.p.c;
    }
    node->next = stk.head;
    node->prev = stk.head->prev;
    stk.head->prev->next = node;
    stk.head->prev = node;
    stk.sp10 = node;
}
