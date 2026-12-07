typedef struct R R;
typedef struct Vtbl Vtbl;

struct Vtbl {
    s32 pad0;
    s32 pad4;
    s16 off;
    s16 padA;
    void (*fn)(void *, s32);
};

struct R {
    s32 refs;
    Vtbl *vt;
};

struct Node {
    struct Node *next;
    struct Node *prev;
    R *data;
};

struct C {
    s32 pad[2];
    struct Node *list;
};

extern void func_00258F80(R *, void *, void *);

void func_0024F770(struct C *arg0, void *arg1, void *arg2)
{
    struct Node *node;
    struct Node *next;
    struct Node *head;
    R *data;
    struct { R *p; int pad[3]; } slot;

    head = arg0->list;
    node = head->next;
    if (node == head) {
        return;
    }
    do {
        slot.p = node->data;
        if (slot.p != 0) {
            slot.p->refs++;
        }
        func_00258F80(slot.p, arg1, arg2);
        next = node->next;
        node = next;
        data = slot.p;
        if (data != 0) {
            if (--data->refs == 0) {
                Vtbl *vt = data->vt;
                vt->fn((char *)data + vt->off, 3);
            }
        }
    } while (next != arg0->list);
}
