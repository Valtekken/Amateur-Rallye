extern void *memcpy(void *, const void *, unsigned);
extern s32 func_00376DE8(void *, void *);

typedef struct Node {
    void *owner;
    struct Node *back;
    struct Node *next;
    u32 fC;
} Node;

typedef struct Obj {
    char pad[0x10];
    s32 f10;
    Node *f14;
} Obj;

s32 func_003774D0(char *arg0, s32 arg1) {
    s32 cls = 0;
    Obj *node = 0;
    Obj *obj;
    Node *s;
    Node *last;
    void **base;
    void *head;
    s32 n;
    s32 ret;

    while ((1 << cls) < arg1) {
        cls++;
    }
    if (cls < 0xF) {
        base = (void **)(arg0 + 8);
        while (cls < 0xF) {
            head = *(void **)((char *)base + cls * 16);
            if (*(void **)head != 0) {
                node = (Obj *)head;
                break;
            }
            cls++;
        }
    }
    if (node == 0) {
        return 0;
    }
    obj = node;
    s = obj->f14;
    obj->f14 = 0;
    s->next->back = s->back;
    s->back->next = s->next;
    n = *(s32 *)(arg0 + 0x1C20C) - 1;
    last = (Node *)(arg0 + 0x1420C + (n << 4));
    *(s32 *)(arg0 + 0x1C20C) = n;
    if (s != last) {
        memcpy(s, last, 16);
        *(void **)((char *)s->owner + 0x14) = s;
        s->next->back = s;
        s->back->next = s;
    }
    obj->f10 = 0;
    ret = func_00376DE8(arg0, obj);
    *(s32 *)(arg0 + 0x1C208) += 1;
    return ret;
}
