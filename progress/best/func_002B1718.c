extern u32 D_01FF0000;
extern u32 D_00010000;
extern const char D_0047DDE8[];
extern const char D_0047DE20[];
extern const char D_0047DE60[];
extern void func_003F9698(const char *, ...);

void func_002B1718(s32 *arg0) {
    s32 *base = (s32 *)0x01FF0000;
    s32 *sp = (s32 *)0x00010000;
    s32 *p = base;
    s32 first_frame = *base;
    u32 used_bytes;
    u32 total_bytes;

    if (arg0 == first_frame) {
        p = base + 1;
        while (arg0 == *p) {
            p++;
        }
    }

    if ((u32)p >= (u32)sp) {
        func_003F9698(D_0047DDE8);
        return;
    }

    if (p == base) {
        func_003F9698(D_0047DE20);
        return;
    }

    used_bytes = (u32)sp - (u32)p;
    total_bytes = (u32)sp - (u32)base;
    func_003F9698(D_0047DE60, used_bytes >> 10, total_bytes >> 10, used_bytes, total_bytes);
}
