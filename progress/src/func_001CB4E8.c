typedef struct Node {
    struct Node *next;
    struct Node *prev;
    f32 value;
} Node;

extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_001CB4E8(void *unused, Node **pos, s32 count, f32 *val) {
    struct {
        Node *p;
        char pad[12];
    } result, at;

    if (count != 0) {
        do {
            Node *p;
            at.p = *pos;
            p = func_002B1FC0(12);
            if (!p) {
                p = func_003D2910(12);
            }
            if (&p->value) {
                p->value = *val;
            }
            p->next = at.p;
            p->prev = at.p->prev;
            at.p->prev->next = p;
            at.p->prev = p;
            result.p = p;
            count--;
        } while (count != 0);
    }
}
