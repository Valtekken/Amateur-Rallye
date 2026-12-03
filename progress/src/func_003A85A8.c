typedef struct { s32 *begin, *end, *cap; } V;
extern void func_003A8528(void *, s32);
extern s32 func_003A8118(V *);
extern void func_0033F628(V *, s32, s32);

void func_003A85A8(register V *a, register s32 b) {
    if (a->end != a->cap) {
        func_003A8528(a->end, b);
        a->end = (s32 *)((u8 *)a->end + 0x30);
    } else {
        func_0033F628(a, func_003A8118(a), b);
    }
}
