typedef struct {s32 x[7];} E;
E* func_003AAAD8(s32);
E* func_003AAAA0(s32);

s32 func_003AAB10(register s32 arg0) {
    register E* end = func_003AAAD8(arg0);
    return end - func_003AAAA0(arg0);
}
