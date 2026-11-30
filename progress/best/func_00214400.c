#include "context.h"

typedef struct {
    /* 0x00 */ u64 word0;
    /* 0x08 */ u64 word8;
} Elem00214400;

extern void func_002142F0(Elem00214400 *first, s32 idx, s32 count, Elem00214400 *elem);

void func_00214400(Elem00214400 *arg0, Elem00214400 *arg1) {
    s32 count = arg1 - arg0;
    s32 idx;
    Elem00214400 *cur;
    Elem00214400 tmp;

    if (count < 2) {
        return;
    }

    idx = (count - 2) / 2;
    cur = arg0 + idx;

    for (;;) {
        tmp = *cur;
        func_002142F0(arg0, idx, count, &tmp);
        cur--;
        if (idx == 0) {
            break;
        }
        idx--;
    }
}
