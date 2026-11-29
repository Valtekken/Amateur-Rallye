extern void func_002B2028(void *);

typedef struct S_003255A8_Node {
    struct S_003255A8_Node *next;
} S_003255A8_Node;

typedef struct S_003255A8 {
    char pad0[4];
    S_003255A8_Node **unk4;
    S_003255A8_Node **unk8;
    char padC[4];
    s32 unk10;
} S_003255A8;

void func_003255A8(S_003255A8 *arg0) {
    u32 i;
    S_003255A8_Node ***p;
    s32 offset;
    S_003255A8_Node *node;

    p = &arg0->unk4;
    i = 0;
    if ((p[1] - arg0->unk4) != 0) {
        do {
            offset = i << 2;
            node = *(S_003255A8_Node **)((u8 *)arg0->unk4 + offset);
            if (node != NULL) {
                do {
                    S_003255A8_Node *next = node->next;
                    func_002B2028(node);
                    node = next;
                } while (node != NULL);
            }
            i++;
            *(S_003255A8_Node **)((u8 *)arg0->unk4 + offset) = NULL;
        } while (i < (u32)(p[1] - arg0->unk4));
    }
    arg0->unk10 = 0;
}
