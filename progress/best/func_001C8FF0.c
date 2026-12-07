typedef struct { u32 v[2]; } S8C;
extern void func_001C8E50(void *, void *, void *, s32);
extern void *func_001C8F48(void *, void *, s64);

void func_001C8FF0(void *lo, void *hi, s32 a2, s32 depth) {
    S8C sp;
    while ((((s32)((char *)hi - (char *)lo)) >> 3) >= 0x11) {
        s32 diff;
        void *mid;
        void *pivot;
        f32 f2;
        f32 f1;
        f32 f0;
        s32 c;

        if (depth == 0) {
            func_001C8E50(lo, hi, hi, 0);
            return;
        }

        f2 = *(f32 *)lo;
        diff = (s32)((char *)hi - (char *)lo);
        depth--;
        pivot = (void *)((char *)hi - 8);
        mid = (void *)((char *)lo + ((((diff >> 3) + ((s32)((u32)diff >> 31))) >> 1) << 3));
        f1 = *(f32 *)mid;
        c = (f1 < f2) ? 1 : 0;
        f0 = *(f32 *)((char *)hi - 8);

        if (c != 0) {
            c = (f0 < f1) ? 1 : 0;
            if (c == 0) {
                c = (f0 < f2) ? 1 : 0;
                if (c == 0) {
                    pivot = lo;
                }
            } else {
                pivot = mid;
            }
        } else {
            c = (f0 < f2) ? 1 : 0;
            if (c == 0) {
                c = (f0 < f1) ? 1 : 0;
                if (c == 0) {
                    pivot = mid;
                }
            } else {
                pivot = lo;
            }
        }

        *(S8C *)&sp = *(S8C *)pivot;
        hi = func_001C8F48(lo, hi, *(s64 *)&sp);
        func_001C8FF0(hi, hi, 0, depth);
    }
}
