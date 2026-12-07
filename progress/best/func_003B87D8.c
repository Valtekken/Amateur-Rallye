s32 func_003B87D8(void *arg0) {
    void *sp0;
    void **sp10;
    s32 temp_2_2;
    s32 temp_3;
    void **temp_2;
    void **temp_2_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;

    temp_2 = (void **)((char*)arg0 + 0x3C);
    temp_3_2 = *temp_2;
    sp10 = temp_2;
    sp0 = temp_3_2;
    if (temp_3_2 != temp_2) {
loop_1:
        temp_3_3 = (char*)sp0 + 8;
        temp_2_2 = *(s32 *)((char*)temp_3_3 + 4);
        if (temp_2_2 > 0) {
            *(s32 *)((char*)temp_3_3 + 4) = temp_2_2 - 1;
            temp_3 = *(s32 *)((char*)sp0 + 0x10);
            *(s32 *)((char*)sp0 + 0x10) = temp_3 + 1;
            return *(s32 *)((char*)sp0 + 0x8) + (temp_3 * 8);
        }
        temp_3_4 = *(void **)sp0;
        temp_2_3 = (void **)((char*)arg0 + 0x3C);
        sp0 = temp_3_4;
        sp10 = temp_2_3;
        if (temp_3_4 == temp_2_3) {
            goto loop_4;
        }
        goto loop_1;
    }
loop_4:
    goto loop_4;
}
