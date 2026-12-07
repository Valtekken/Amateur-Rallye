extern void func_001DCB48(void);
extern void func_001DCC78(void *, s32, s32, s32);

void *func_001DDEE8(void *arg0, s32 arg1, s32 arg2)
{
    s32 i, j;
    volatile s32 sp0, sp4;

    func_001DCB48();
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    i = 1;
    i = i - 1;
    while (i != -1) {
        i = i - 1;
    }
    sp0 = 0;
    *(s32 *)((u8 *)arg0 + 0x20) = arg1 - 1;
    sp4 = 0;
    i = 0;
    *(s32 *)((u8 *)arg0 + 0x24) = arg2 - 1;
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x1C) = 0;
    *(s32 *)((u8 *)arg0 + 0x00) = 0;
    *(s32 *)((u8 *)arg0 + 0x04) = 0;
    if (*(s32 *)((u8 *)arg0 + 0x10) > 0) {
        do {
            j = 0;
            if (*(s32 *)((u8 *)arg0 + 0xC) > 0) {
                s32 k = 0;
                do {
                    func_001DCC78(arg0, k, i, 0);
                    j = j + 1;
                    k = j;
                } while (j < *(s32 *)((u8 *)arg0 + 0xC));
            }
            i = i + 1;
        } while (i < *(s32 *)((u8 *)arg0 + 0x10));
    }
    return arg0;
}
