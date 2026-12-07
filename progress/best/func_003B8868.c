s32 func_003B8868(void *arg0) {
    volatile void **sp10;
    volatile void *sp0;
    void **head;
    void *cur;
    void *temp_3_3;
    s32 temp_2_2;
    s32 temp_3;
    volatile s32 dummy;

    head = *(void ***)((u8 *)arg0 + 0x40);
    cur = *head;
    sp10 = head;
    sp0 = cur;
    if (cur != head) {
loop_1:
        temp_3_3 = (void *)((u8 *)sp0 + 8);
        temp_2_2 = *(s32 *)((u8 *)temp_3_3 + 4);
        if (temp_2_2 > 0) {
            *(s32 *)((u8 *)temp_3_3 + 4) = temp_2_2 - 1;
            temp_3 = *(s32 *)((u8 *)sp0 + 0x10);
            *(s32 *)((u8 *)sp0 + 0x10) = temp_3 + 1;
            return *(s32 *)((u8 *)sp0 + 8) + temp_3 * 4;
        }
        cur = *(void **)((u8 *)sp0 + 0);
        head = *(void ***)((u8 *)arg0 + 0x40);
        sp0 = cur;
        sp10 = head;
        if (cur != head) {
            goto loop_1;
        }
    }
loop_4:
    goto loop_4;
}
