typedef struct S34C778Node {
    struct S34C778Node *next;
    unsigned int val;
} S34C778Node;

typedef struct S34C778Inner {
    void *unk0;
    S34C778Node **begin;
    S34C778Node **end;
} S34C778Inner;

typedef struct S34C778Arg0 {
    S34C778Node *cur;
    S34C778Inner *inner;
} S34C778Arg0;

S34C778Arg0 *func_0034C778(S34C778Arg0 *arg0) {
    S34C778Node *node;
    S34C778Node *next;
    S34C778Inner *inner;
    S34C778Node **begin;
    S34C778Node **end;
    S34C778Node ***t0;
    unsigned int idx;
    unsigned int count;

    node = arg0->cur;
    next = node->next;
    arg0->cur = next;
    if (next == 0) {
        inner = arg0->inner;
        t0 = &inner->begin;
        begin = inner->begin;
        end = t0[1];
        count = end - begin;
        idx = (node->val % count) + 1;
        if (idx < count) {
            begin = inner->begin;
loop:
            next = begin[idx];
            arg0->cur = next;
            if (next == 0) {
                end = t0[1];
                idx++;
                begin = inner->begin;
                count = end - begin;
                if (idx < count) goto loop;
            }
        }
    }
    return arg0;
}
