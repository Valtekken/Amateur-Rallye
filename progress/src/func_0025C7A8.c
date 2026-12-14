extern s32 func_0024C788(void *);

typedef struct S_Node_C7A8 {
    struct S_Node_C7A8 *next;
    void *f4;
    void *f8;
} S_Node_C7A8;

typedef struct S_C7A8 {
    void *f0;
    S_Node_C7A8 **f4;
} S_C7A8;

s32 func_0025C7A8(void *arg0, S_C7A8 *arg1) {
    S_Node_C7A8 *cur = *arg1->f4;
    if (cur != arg1->f4) {
        do {
            if (func_0024C788(cur->f8) == 0) {
                return 1;
            }
            cur = cur->next;
        } while (cur != arg1->f4);
    }
    return 0;
}
