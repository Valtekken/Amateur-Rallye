extern void func_001E4CC8(void *);
extern void func_001E5DE8(void *, s32);
extern void func_001EB7A8(void *, void *, s32, void *);

typedef struct {
    u8 *begin;
    u8 *end;
} Vec;

void func_001E4150(Vec *arg0, s32 *arg1) {
    u8 tmp[0x20];
    s32 idx = *arg1;
    s32 n = (s32)((u32)(arg0->end - arg0->begin) * 0xB6DB6DB7u) >> 2;
    u8 *end;
    u8 *begin;
    u8 *p;
    s32 want;
    s32 rem;

    if (idx >= n) {
        want = (idx + 0x400) & ~0x3FF;
        func_001E4CC8(tmp);
        end = arg0->end;
        begin = arg0->begin;
        n = (s32)((u32)(end - begin) * 0xB6DB6DB7u) >> 2;
        if ((u32)want < (u32)n) {
            p = begin + want * 28;
            rem = end - p;
            if (p < end) {
                do {
                    func_001E5DE8(p, 2);
                    p += 28;
                } while (p < end);
            }
            arg0->end -= rem;
        } else {
            func_001EB7A8(arg0, end, want - n, tmp);
        }
        func_001E5DE8(tmp, 2);
    }
    *(s32 *)(arg0->begin + idx * 28) = *arg1;
}
