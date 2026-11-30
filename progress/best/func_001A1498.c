#include "context.h"

typedef struct {
    /* 0x00 */ u32 start;
    /* 0x04 */ u32 limit;
    /* 0x08 */ u32 end_val;
} Entry001A1498;

extern u32 D_0040E618[];
extern void func_002B2028(void);
extern void D_002AD530(void *ptr);
extern void *D_002AD5A8(s32 size);

Entry001A1498 *func_001A1498(Entry001A1498 **arg0, s32 arg1) {
    Entry001A1498 *arr = *arg0;
    Entry001A1498 *new_arr;
    s32 i;

    if (arr != NULL) {
        s32 count = *((s32 *)((u8 *)arr - 0x10));
        u8 *cur = (u8 *)arr + count * 0xC;

        if ((u8 *)arr != cur) {
            cur -= 0xC;
            for (;;) {
                Entry001A1498 *ent = (Entry001A1498 *)cur;
                u32 start = ent->start;
                u32 limit = ent->limit;
                u32 scan = start;
                u32 end_val;
                s32 chunk_cnt;

                if (scan < limit) {
                    do {
                        scan += 0x30;
                    } while (scan < limit);
                }
                end_val = ent->end_val;

                chunk_cnt = (s32)(((s64)(s32)(end_val - start) * (s32)0xAAAAAAAB) >> 4);
                if (chunk_cnt != 0) {
                    s32 stride_bytes = chunk_cnt * 0x30;
                    if (stride_bytes == 0) {
                        ent->start = D_0040E618[-1];
                        D_0040E618[-1] = ent->start;
                    } else {
                        func_002B2028();
                        ent->start = (*arg0)->start;
                        D_0040E618[-1] = ent->start;
                    }
                }

                if (*arg0 == (Entry001A1498 *)cur) {
                    break;
                }
                cur -= 0xC;
            }
        }

        D_002AD530((u8 *)(*arg0) - 0x10);
    }

    {
        u8 *raw = (u8 *)D_002AD5A8(arg1 * 0xC + 0x10);
        new_arr = (Entry001A1498 *)(raw + 0x10);
        *(s32 *)raw = arg1;

        if (arg1 != 0) {
            Entry001A1498 *dst = new_arr;
            for (i = arg1 - 1; i >= 0; i--) {
                dst->start = 0;
                dst->limit = 0;
                dst->end_val = 0;
                dst++;
            }
        }
    }

    *arg0 = new_arr;
    return new_arr;
}
