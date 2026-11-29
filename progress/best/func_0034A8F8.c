extern void func_002B2028(void *);

typedef struct Vec {
    void **begin;
    void **end;
} Vec;

void func_0034A8F8(void *arg0) {
    Vec *v;
    s32 i;
    s32 count;
    void **p;
    void *node;
    void *next;

    v = (Vec *)((char *)arg0 + 4);
    count = (s32)(v->end - v->begin);
    for (i = 0; i < count; i++) {
        p = v->begin + i;
        node = *p;
        if (node != 0) {
            while (node != 0) {
                next = *(void **)node;
                func_002B2028(node);
                node = next;
            }
        }
        v->begin[i] = 0;
    }
    *(s32 *)((char *)arg0 + 0x10) = 0;
}
