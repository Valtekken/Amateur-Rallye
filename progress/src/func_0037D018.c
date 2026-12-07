void func_0037D018(void *arg0) {
    void *temp_6;
    s32 temp_2;
    void *temp_2_2;

    temp_6 = *(void **)((char *)arg0 + 0x10);
    if (temp_6 != NULL) {
        temp_2 = *(s32 *)((char *)temp_6 + 0x14) - 1;
        *(s32 *)((char *)temp_6 + 0x14) = temp_2;
        if (temp_2 == 0) {
            temp_2_2 = *(void **)((char *)temp_6 + 0x10);
            (*(void (**)(void *, s32))((char *)temp_2_2 + 0xC))(
                (char *)temp_6 + *(s16 *)((char *)temp_2_2 + 8), 3);
        }
        *(void **)((char *)arg0 + 0x10) = NULL;
    }
    *(s32 *)((char *)arg0 + 8) = 0;
}
