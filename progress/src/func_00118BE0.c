typedef struct { s32 unk0; s32 *end; s32 *cap; } S;
extern void func_00152688(void *);
extern void func_00152720(S *arg0, s32 *end, s32 *arr);
void func_00118BE0(S *arg0) {
    s32 sp[4];
    s32 i;
    s32 tmp;
    func_00152688(arg0);
    i = 0;
    do {
        tmp = i + 8;
        sp[0] = tmp;
        if (arg0->end != arg0->cap) {
            if (arg0->end) *arg0->end = tmp;
            arg0->end = arg0->end + 1;
        } else {
            func_00152720(arg0, arg0->end, sp);
        }
        i = i + 1;
    } while (i < 12);
}
