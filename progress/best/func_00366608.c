struct S_func_00366608_arg0 {
    void *unk0;
    void **begin;
    void **end;
    void *unkC;
    s32 unk10;
};

extern void func_002B2028(void *head);

void func_00366608(register struct S_func_00366608_arg0 *arg0) {
    register void *head;
    register void *walk;
    register s32 i;
    register s32 bound;

    bound = (s32)(((u32)arg0->end - (u32)arg0->begin) >> 2);
    i = 0;
    if (bound != 0) {
        do {
            head = arg0->begin[i];
            if (head != NULL) {
                walk = head;
                do {
                    func_002B2028(head);
                    walk = *(void **)walk;
                } while (walk != NULL);
            }
            arg0->begin[i] = NULL;
            i++;
        } while ((u32)i < (u32)((s32)(((u32)arg0->end - (u32)arg0->begin) >> 2)));
    }
    arg0->unk10 = 0;
}
