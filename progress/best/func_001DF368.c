void func_001DF368(void *arg0, void *arg1) {
    void *prev;
    void *cur;
    void *next;

    if (arg1 == 0) return;
    prev = 0;
    cur = *(void **)arg0;
    goto check;
loop:
    cur = *(void **)((u8 *)prev + 4);
check:
    if (cur == 0) return;
    if (cur != arg1) {
        prev = cur;
        goto loop;
    }
    next = *(void **)((u8 *)arg1 + 4);
    if (prev != 0) {
        *(void **)((u8 *)prev + 4) = next;
    } else {
        *(void **)arg0 = next;
    }
    if (arg1 == *(void **)((u8 *)arg0 + 0xC)) {
        *(void **)((u8 *)arg0 + 0xC) = prev;
    }
    *(void **)((u8 *)arg1 + 4) = 0;
    *(void **)((u8 *)arg1 + 8) = 0;
}
