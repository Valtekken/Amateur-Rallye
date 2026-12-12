typedef struct { s32 *begin; s32 *end; } S_func_001D4080_arg0;

s32 func_001D4080(S_func_001D4080_arg0 *a, s32 *key) {
    s32 *p;
    for (p = a->begin; p != a->end; p++)
        if (*p == *key) return 1;
    return 0;
}
