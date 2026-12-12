typedef struct S_002BC938 {
    struct S_002BC938 *next;
    struct S_002BC938 *prev;
} S_002BC938;

void func_002BC938(S_002BC938 *arg0, S_002BC938 **arg1) {
    S_002BC938 *v = *arg1;
    if (v != 0) {
        while (v->next != 0) {
            v = v->next;
        }
    }
    arg0->prev = v;
    arg0->next = 0;
    if (v != 0) {
        v->next = arg0;
    } else {
        *arg1 = arg0;
    }
}
