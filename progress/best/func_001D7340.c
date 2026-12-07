extern void *D_004262C8;
extern void *D_00476138;
extern void func_003F9698(void *);

void func_001D7340(s32 arg0) {
    void **sp0;
    void **sp10;
    void **sp20;
    void **temp_16;
    void *temp_2;
    void *temp_3;
    volatile char pad[0x20];

    sp10 = (void **)D_004262C8;
    sp0 = (void **)*sp10;
    if (sp0 != sp10) {
        do {
            temp_16 = (void **)*(sp0 + 2);
            sp20 = sp0;
            sp10 = sp0;
            sp0 = *(void ***)sp0;
            if (temp_16 != (void *)0) {
                temp_3 = *temp_16;
                if (((s32 (*)(void *))((void **)temp_3)[3])((u8 *)temp_16 + *(s16 *)((u8 *)temp_3 + 8)) == arg0) {
                    temp_2 = *temp_16;
                    ((void (*)(void *, s32))((void **)temp_2)[5])((u8 *)temp_16 + *(s16 *)((u8 *)temp_2 + 0x10), 3);
                }
            } else {
                func_003F9698(D_00476138);
            }
            sp10 = (void **)D_004262C8;
        } while (sp0 != sp10);
    }
    (void)pad;
}
