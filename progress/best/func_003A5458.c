typedef struct {
    u64 a : 35;
    u64 b : 1;
    u64 c : 28;
} S;

void func_003A5458(register S *arg0, register u32 arg1) {
    arg0->b = arg1;
}
