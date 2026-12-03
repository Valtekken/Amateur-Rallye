extern s32 func_001D4010(void *);
extern s32 func_003FA580(void *, s32);

typedef struct S_93068 {
    void **unk0;
    void **unk4;
} S_93068;

void *func_00293068(S_93068 *arg0, void *arg1) {
    void **cur = arg0->unk0;
    void **end = arg0->unk4;
    if (cur != end) {
        do {
            void *obj = *cur;
            s32 v = func_001D4010((u8 *)obj + 0x20);
            if (func_003FA580(arg1, v) == 0) {
                return *cur;
            }
            cur++;
        } while (cur != arg0->unk4);
    }
    return 0;
}
