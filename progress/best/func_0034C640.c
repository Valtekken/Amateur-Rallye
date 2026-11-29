extern void func_002B2028(void *);

typedef struct S_0034C640_Node {
    struct S_0034C640_Node *next;
} S_0034C640_Node;

typedef struct S_0034C640 {
    char pad0[4];
    S_0034C640_Node **unk4;
    S_0034C640_Node **unk8;
    char padC[4];
    s32 unk10;
} S_0034C640;

void func_0034C640(S_0034C640 *arg0) {
    u32 i;
    S_0034C640_Node ***p;
    s32 offset;
    S_0034C640_Node *node;

    p = &arg0->unk4;
    i = 0;
    if ((p[1] - arg0->unk4) != 0) {
        do {
            offset = i << 2;
            node = *(S_0034C640_Node **)((u8 *)arg0->unk4 + offset);
            if (node != NULL) {
                do {
                    S_0034C640_Node *next = node->next;
                    func_002B2028(node);
                    node = next;
                } while (node != NULL);
            }
            i++;
            *(S_0034C640_Node **)((u8 *)arg0->unk4 + offset) = NULL;
        } while (i < (u32)(p[1] - arg0->unk4));
    }
    arg0->unk10 = 0;
}
