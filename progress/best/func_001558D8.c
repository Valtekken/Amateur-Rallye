#include "context.h"

typedef struct { unsigned long long v; } __attribute__((packed)) U64P;

void *func_001558D8(void *arg0, void *arg1, void *arg2) {
    char *cur;
    char *d;
    char *s8;
    char *d8;

    cur = (char *)arg0;
    d = (char *)arg2;
    if (cur != (char *)arg1) {
        d8 = (char *)arg2 + 8;
        s8 = (char *)arg0 + 8;
        do {
            if (d != 0) {
                u64 v0;
                u64 v1;
                *(s32 *)(d8 - 8) = *(s32 *)(s8 - 8);
                *(s32 *)(d8 - 4) = *(s32 *)(s8 - 4);
                *(f32 *)(d8 + 0) = *(f32 *)(s8 + 0);
                *(f32 *)(d8 + 4) = *(f32 *)(s8 + 4);
                *(f32 *)(d8 + 8) = *(f32 *)(s8 + 8);
                v0 = ((U64P *)(s8 + 0xC))->v;
                v1 = ((U64P *)(s8 + 0x14))->v;
                ((U64P *)(d8 + 0xC))->v = v0;
                ((U64P *)(d8 + 0x14))->v = v1;
            }
            s8 += 0x24;
            cur += 0x24;
            d8 += 0x24;
            d += 0x24;
        } while (cur != (char *)arg1);
    }
    return d;
}
