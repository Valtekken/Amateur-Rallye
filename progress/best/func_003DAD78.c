void **func_003DAD78(void **arg0, void **arg1) {
    if (arg1 != arg0) {
        s32 val = **(s32 **)arg1;
        void *obj = *arg0;
        if (val == 0) {
            *(s8 *)((u8 *)obj + 0x1A) = 4;
        } else {
            *(s8 *)((u8 *)obj + 0x1A) = 0;
        }
        *(s32 *)obj = val;
        *(s16 *)((u8 *)obj + 0x18) = 0x20;
        *(s64 *)((u8 *)obj + 0x10) = 0x11;
        *(s32 *)((u8 *)obj + 0x1C) = 6;
        *(s32 *)((u8 *)obj + 0x4) = 0;
        *(s32 *)((u8 *)obj + 0x8) = 0;
        *(s32 *)((u8 *)obj + 0x20) = 0;
        *(s8 *)((u8 *)obj + 0x1B) = 0;
    }
    return arg0;
}
