extern void func_001D56C0(void *);

void func_001D58B0(s32 arg0) {
    void **head = (void **)(arg0 + 12);
    void *start = *head;
    if (start != (void *)head) {
        void **curr = (void **)start;
        do {
            func_001D56C0(curr[0]);
            curr = (void **)curr[1];
        } while ((void *)curr != (void *)head);
    }
}
