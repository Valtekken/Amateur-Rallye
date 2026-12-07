typedef struct { u8 *start; u8 *end; } RangeE;

extern void func_001E3990(void);
extern s32 func_001E4150(void *, void *);
extern void func_001E4CC8(void *);
extern void func_001E5DE8(void *, s32);
extern void func_001E5E10(s32, void *);
extern void func_001EB7A8(void *, void *, u32, void *);

#define ELEM_SIZE 0x1C
#define ELEM_COUNT(r) ((s32)((u32)(((RangeE *)(r))->end - ((RangeE *)(r))->start) * 0xB6DB6DB7u) >> 2)

void func_001E3B20(RangeE *arg0, RangeE *arg1) {
    u8 sp[ELEM_SIZE];
    s32 n1, n2;
    s32 saved_bytes;
    u8 *p, *end;

    func_001E3990();

    p = arg0->start;
    end = arg0->end;
    saved_bytes = (s32)(end - p);
    if ((u32)p < (u32)end) {
        do {
            func_001E5DE8(p, 2);
            p += ELEM_SIZE;
        } while ((u32)p < (u32)end);
    }
    arg0->end = arg0->end - saved_bytes;

    n1 = ELEM_COUNT(arg1);
    func_001E4CC8(sp);
    n2 = ELEM_COUNT(arg0);

    if ((u32)n1 < (u32)n2) {
        p = arg0->start + n1 * ELEM_SIZE;
        end = arg0->end;
        saved_bytes = (s32)(end - p);
        if ((u32)p < (u32)end) {
            do {
                func_001E5DE8(p, 2);
                p += ELEM_SIZE;
            } while ((u32)p < (u32)end);
        }
        arg0->end = arg0->end - saved_bytes;
    } else {
        func_001EB7A8(arg0, arg0->end, n1 - n2, sp);
    }

    func_001E5DE8(sp, 2);

    p = arg1->start;
    if ((u32)p != (u32)arg1->end) {
        do {
            if ((*(s32 *)(p + 8) ^ 0xC) != 0) {
                func_001E5E10(func_001E4150(arg0, p), p);
            }
            p += ELEM_SIZE;
        } while ((u32)p != (u32)arg1->end);
    }
}
