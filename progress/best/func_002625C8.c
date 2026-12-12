typedef struct Node { struct Node *next; struct Node *prev; s32 key; } Node;
typedef struct { Node *p; char pad[12]; } Holder;
typedef struct Manager { u8 pad0[4]; Node *list; Node *list2; u8 padC[0x38]; s32 flag; } Manager;

extern void func_002B2028(void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);

void func_002625C8(Manager *m, s32 key) {
    Holder at, result;
    Node *cur, *p, *old;

    if (m->flag)
        return;
    cur = m->list->next;
    if (cur != m->list) do {
        if (cur->key == key) {
            old = cur;
            p = old->next;
            old->prev->next = p;
            p->prev = old->prev;
            func_002B2028(old);
            at.p = m->list2;
            p = func_002B1FC0(12);
            if (!p)
                p = func_003D2910(12);
            if (&p->key)
                p->key = key;
            p->next = at.p;
            p->prev = at.p->prev;
            at.p->prev->next = p;
            at.p->prev = p;
            result.p = p;
            return;
        }
        cur = cur->next;
    } while (cur != m->list);
}
