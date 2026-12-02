#include "context.h"

static inline u32 findch(char *p, u32 n, s32 c) {
    u32 j = 0;
    for (; j < n; j++) {
        if ((s32)(s8)p[j] == c) return j;
    }
    return 0xFFFFFFFFu;
}
u32 func_002B5220(char **a, char *set, u32 pos, u32 count) {
    char *p = *a;
    u32 len = *(u32 *)(p - 16);
    u32 i;
    s32 c;
    volatile char _pad[0x10];
    (void)_pad;
    if (len) {
        i = len - 1;
        if (pos < i) i = pos;
        i++;
        if (i) {
            do {
                u8 uc;
                --i;
                uc = (u8)p[i];
                *(volatile u8 *)&_pad[0] = uc;
                c = (s32)(s8)uc;
                if (findch(set, count, c) != 0xFFFFFFFFu) return i;
            } while (i);
        }
    }
    return 0xFFFFFFFFu;
}
