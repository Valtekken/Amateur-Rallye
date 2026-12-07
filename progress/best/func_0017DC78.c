#include "context.h"

extern s32 func_0017DF10(s32);
extern s32 func_0017DF18(s32);

s32 func_0017DC78(void *arg0) {
    s32 i;
    s32 off;

    if (func_0017DF10(*(s32 *)((u8 *)arg0 + 0xC)) != 0) {
        i = 0;
        off = 0;
        do {
            if (func_0017DF18(*(s32 *)((u8 *)arg0 + 0x10) + off) == 0) {
                return 0;
            }
            i++;
            off += 0x190;
        } while (i < 4);
        return 1;
    }
    return 0;
}
