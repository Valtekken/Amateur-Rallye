static inline s32 eq(s32 a, s32 b) { return a == b; }

void func_001E15E0(void *arg0, void *arg1, s32 arg2) {
    s32 *p1;
    s32 *p2;
    s32 temp;
    s32 val;
    s32 res;

    p1 = (s32 *)*((s32 *)arg1 + 5);
    p2 = p1 + arg2 * 2;
    if (eq(*p2, *((s32 *)arg0 + 1))) {
        temp = func_001D4010((u8 *)arg0 + 0x40, p1);
        val = *(p2 + 1);
        res = 0;
        if (val != 0 && temp != 0) {
            res = (func_003FA760(temp, val) == 0);
        }
        *((s32 *)arg0 + 48) = res;
    }
    {
        s32 idx = arg2 + 1;
        p1 = (s32 *)*((s32 *)arg1 + 5);
        p2 = p1 + idx * 2;
        if (eq(*p2, *((s32 *)arg0 + 2))) {
            temp = func_001D4010((u8 *)arg0 + 0x40, p1);
            val = *(p2 + 1);
            res = 0;
            if (val != 0 && temp != 0) {
                res = (func_003FA760(temp, val) == 0);
            }
            *((s32 *)arg0 + 49) = res;
        }
    }
}
