typedef struct {
    u8 *ptr;
    s32 cnt;
} Unk58;

u32 func_003F78B0(void *, s32, s64, void *);
s32 func_003F9E30(void *);

u64 func_003DF260(void *arg0, u8 *arg1, s64 arg2) {
    s32 val;
    Unk58 *p;
    u8 *pp;

    if (arg2 == 1) {
        p = *(Unk58 **)((u8 *)arg0 + 0x58);
        p->cnt--;
        if (p->cnt < 0) {
            val = func_003F9E30(p);
        } else {
            pp = p->ptr;
            val = *pp++;
            p->ptr = pp;
        }
        if (val == -1) {
            return 0;
        }
        *arg1 = (u8)val;
        return 1;
    }
    return (u64)func_003F78B0(arg1, 1, (s64)(s32)arg2, *(void **)((u8 *)arg0 + 0x58));
}
