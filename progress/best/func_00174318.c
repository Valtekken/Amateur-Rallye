extern void func_00178028(void *arg0);
extern void func_00267F60(void *arg0);

void func_00174318(void *arg0) {
    s32 i;
    s32 count;
    void **base;

    count = (*(s32 *)((u8 *)arg0 + 0x18) - *(s32 *)((u8 *)arg0 + 0x14)) >> 2;
    i = 0;
    if (count > 0) {
        do {
            base = *(void ***)((u8 *)arg0 + 0x14);
            func_00178028(base[i]);
            i++;
        } while (i < count);
    }

    count = (*(s32 *)((u8 *)arg0 + 0x24) - *(s32 *)((u8 *)arg0 + 0x20)) >> 2;
    i = 0;
    if (count > 0) {
        do {
            base = *(void ***)((u8 *)arg0 + 0x20);
            func_00267F60(base[i]);
            i++;
        } while (i < count);
    }
}
