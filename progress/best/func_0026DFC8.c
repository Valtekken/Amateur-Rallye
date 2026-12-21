extern void func_0026DD10(void *, void *, void *, s32, void *);
extern void func_0026DE00(void *, void *, void *);
extern void func_0026DEE0(void *, s32, void *, s32, void *);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32, s32, void *);
extern s32 D_0040E618[];

typedef struct Vec { void *begin; void *end; void *cap; } Vec;

void func_0026DFC8(Vec *arg0, void *arg1, s32 arg2, void *arg3) {
    if (arg3 == 0) return;
    // Compute index: ((arg1[8] - arg1[4]) * 0xAAAAAAAB) >> 5
    s32 v8 = *(s32 *)((u8 *)arg1 + 8);
    s32 v4 = *(s32 *)((u8 *)arg1 + 4);
    s32 idx = (v8 - v4) * 0xAAAAAAAB >> 5;
    // Compare with arg2
    s32 cmp = idx < arg2;  // sltu
    // Call helpers based on comparison
    if (cmp) {
        // path 1
        func_0026DD10(arg0, arg1, &idx, arg2, arg3);
    } else {
        // path 2
        func_0026DE00(arg0, arg1, &idx);
    }
}
