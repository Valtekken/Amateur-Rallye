typedef struct {
    u32 start;
    u32 end;
    s32 value;
} Entry;

s32 func_002ADC00(u32 arg0, Entry *arg1) {
    s32 best = -1;
    s32 i = 0;
    Entry *cur = arg1;

    if (cur == 0) return 0;
    if (cur->start == 0xFFFFFFFFU) return 0;

    while (cur->start != 0xFFFFFFFFU) {
        if (arg0 >= cur->start && arg0 < cur->end) {
            if (best != -1) {
                Entry *b = &arg1[best];
                if (b->end >= cur->end && cur->start >= b->start) {
                    best = i;
                }
            } else {
                best = i;
            }
        } else if (best >= 0 && arg0 < cur->start) {
            break;
        }
        cur++;
        i++;
    }

    if (best == -1) return 0;
    return arg1[best].value;
}
