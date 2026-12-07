typedef struct {
    s32 count;
    s16 *arr;
} D_004294D8_t;
extern D_004294D8_t D_004294D8;

s32 func_002CDA18(void) {
    s16 *arr;
    s32 i;
    s32 ret;

    ret = -1;
    i = 0;
    if (D_004294D8.count > 0) {
        arr = D_004294D8.arr;
        if (arr[0] != 0) {
            arr[0] = 0;
            ret = 0;
        } else {
            s32 count;
            count = D_004294D8.count;
            goto loop_entry;
loop_continue:
            count = D_004294D8.count;
loop_entry:
            i++;
            if (i < count) {
                s16 *p = arr + i;
                if (*p == 0) {
                    goto loop_continue;
                }
                *p = 0;
                ret = i;
            }
        }
    }
    return ret;
}
