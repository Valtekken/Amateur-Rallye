extern s32 func_001D4010(void *);
extern void func_003F9698(const char *, ...);
extern char D_004796A8[];
extern char D_004796B0[];
extern char D_00478E78[];

void func_002258C8(void *arg0, void *arg1) {
    func_003F9698(D_004796A8, func_001D4010((u8 *)arg1 + 0x10));
    {
        u8 *q = (u8 *)arg1 + 4;
        void **cur = *(void ***)q;
        if (cur != *(void ***)(q + 4)) {
            do {
                func_003F9698(D_004796B0, func_001D4010(cur));
                cur++;
            } while (cur != *(void ***)(q + 4));
        }
    }
    func_003F9698(D_00478E78);
}
