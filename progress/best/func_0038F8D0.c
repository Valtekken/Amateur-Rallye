extern void func_002B2028(void *);

typedef struct {
    s32 unk0;
    void **begin;
    void **end;
    s32 unkC;
    s32 unk10;
} S_func_0038F8D0;

void func_0038F8D0(S_func_0038F8D0 *arg0) {
    s32 i;
    void *node;

    if (arg0->end != arg0->begin) {
        i = 0;
        do {
            node = arg0->begin[i];
            if (node != NULL) {
                do {
                    func_002B2028(node);
                    node = *(void **)node;
                } while (node != NULL);
            }
            arg0->begin[i] = NULL;
            i++;
        } while ((u32)i < (u32)(arg0->end - arg0->begin));
    }
    arg0->unk10 = 0;
}
