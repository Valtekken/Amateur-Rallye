s32 func_0024F698(void *arg0) {
    void **head;
    void *cur;
    s32 count;
    s32 *p;
    head = *(void ***)((u8 *)arg0 + 8);
    count = 0;
    cur = *head;
    if (cur != head) {
        p = &count;
        do {
            s32 v;
            void **pcu = &cur;
            v = *p;
            *pcu = *(void **)cur;
            v++;
            *p = v;
        } while (cur != head);
    }
    return count;
}
