extern void func_0022A998(s32);

typedef struct {
    s32 *begin;
    s32 *end;
} VecI;

void func_00226AE8(VecI *v) {
    s32 n = (s32)(v->end - v->begin);
    s32 i = 0;
    if (n > 0) {
        do {
            s32 j;
            func_0022A998(*(s32 *)((u8 *)v->begin + i * 4));
            i++;
            j = i;
            while (i < n) {
                func_0022A998(*(s32 *)((u8 *)v->begin + i * 4));
                i++;
            }
            i = j;
        } while (i < n);
    }
}
