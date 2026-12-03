typedef struct { s32 dummy; s32 *end, *cap; } V;
extern void func_003A8D70(void *, s32);
extern s32 func_003A5A10(V *);
extern void func_0039BC70(V *, s32, s32);

void func_003A8DE0(register V *a, register s32 b) {
    if (a->end != a->cap) {
        func_003A8D70(a->end, b);
        a->end = (s32 *)((u8 *)a->end + 0x8);
    } else {
        func_0039BC70(a, func_003A5A10(a), b);
    }
}
