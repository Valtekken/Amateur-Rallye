s32 func_00251830(void ***arg0) {
    void **head = *arg0;
    s32 var7 = 0;
    void *cur = *head;
    s32 var5 = 0;
    if (cur != head) {
        do {
            s32 t = *(s32 *)((char *)*(void **)((char *)cur + 8) + 4);
            if (t == 1) {
                var7++;
            } else if (~t == 0) {
                var5++;
            }
            if (var7 != 0 && var5 != 0) {
                return 1;
            }
            cur = *(void **)cur;
        } while (cur != head);
    }
    return 0;
}
