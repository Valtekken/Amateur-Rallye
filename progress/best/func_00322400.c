typedef struct {
    u8 pad[0x18];
    u8 **buf_ptr;
} A1;

typedef struct {
    u8 pad[0x74];
    u64 *data_ptr;
    s32 data_end;
} A2;

void func_00322400(void *unused, A1 *arg1, A2 *arg2) {
    s32 count, i, high, low, sum, base, k;
    u64 val;
    u8 *p;
    if (!arg2) return;
    count = (arg2->data_end - (s32)arg2->data_ptr) >> 3;
    if (count == 0) return;
    if (count <= 0) return;
    for (i = 0; i < count; i++) {
        val = arg2->data_ptr[i];
        val = (val & 0xFFF0000FFFFFFFFFULL) | (0x8000ULL << 31);
        high = (s32)((val >> 16) & 0x7FFFF);
        low = (s32)(val & 0xFFFF);
        sum = high + low;
        if (high >= sum) continue;
        base = high * 0x30;
        k = sum - high;
        do {
            k--;
            p = (u8 *)*arg1->buf_ptr + base + 0x2C;
            p[0] = 0x72;
            base += 0x30;
            p[3] = 0xFE;
            p[1] = 0x72;
            p[2] = 0x72;
        } while (k != 0);
    }
}
