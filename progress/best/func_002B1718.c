extern u32 D_01FF0000[];
extern u32 D_00010000;
extern const char D_0047DDE8[];
extern const char D_0047DE20[];
extern const char D_0047DE60[];
extern void func_003F9698(const char *, ...);

void func_002B1718(u32 arg0) {
    volatile char pad[0x10];
    u32 not_arg0 = ~arg0;

    u32 *base = (u32 *)0x01FF0000;
    u32 *base_copy = base;
    u32 *p = base;
    
    u32 first_frame = *base;

    if (arg0 == first_frame) {
        p = base_copy + 1;
        while (arg0 == *p) {
            p++;
        }
    }

    u32 *sp = (u32 *)&pad;

    if ((u32)p >= (u32)sp) {
        func_003F9698(D_0047DDE8);
        return;
    }

    if (p == base_copy) {
        func_003F9698(D_0047DE20);
        return;
    }

    u32 used = (0x00010000 + 0x01FF0000) - (u32)p;
    u32 total = 0x00010000;

    func_003F9698(D_0047DE60, used >> 10, total >> 10, used);
}
