extern void func_0033ED08(void *, s32);
extern void func_002B2028(void *);

typedef struct Node {
    struct Node *next;
    s32 pad4;
    s32 data;
} Node;

typedef struct Vec {
    s32 *begin;
    s32 *end;
    s32 *cap;
} Vec;

typedef struct S {
    s32 pad0;
    Vec vec;
    s32 unk10;
} S;

static inline u32 vec_count(Vec *v) {
    return (u32)(v->end - v->begin);
}

void func_0033EFF8(S *arg0) {
    s32 i = 0;
    while (i < vec_count(&arg0->vec)) {
        s32 off = i << 2;
        Node *node = *(Node **)((char *)arg0->vec.begin + off);
        while (node != NULL) {
            Node *next = node->next;
            func_0033ED08((char *)node + 8, 2);
            func_002B2028(node);
            node = next;
        }
        *(Node **)((char *)arg0->vec.begin + (i << 2)) = NULL;
        i++;
    }
    arg0->unk10 = 0;
}
