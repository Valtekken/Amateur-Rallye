extern s32 func_00251830(s32);

s32 func_00258000(void *arg0, void **arg1) {
    void **head = arg1;
    void *v1 = *head;
    void *cur = *(void **)v1;
    if (cur != v1) {
        do {
            void *data = *(void **)((u8 *)cur + 8);
            s32 v = func_00251830(*(s32 *)((u8 *)data + 0x18));
            if (v != 0) {
                return 0;
            }
            if (func_00251830(*(s32 *)((u8 *)data + 0x1C)) != 0) {
                return 0;
            }
            cur = *(void **)cur;
        } while (cur != *head);
    }
    return 1;
}
