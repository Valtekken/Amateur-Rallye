extern char D_00488AA0[];
extern void func_003F9698(char *);

#define REG_A000 (*(volatile u32 *)0x1000A000)
#define REG_A010 (*(volatile u32 *)0x1000A010)
#define REG_A020 (*(volatile u32 *)0x1000A020)

s32 func_003C9000(u64 *arg0) {
    s32 count;

    count = 0;
    if (REG_A000 & 0x100) {
        do {
            if ((u32)count > 0x1000000U) {
                func_003F9698(D_00488AA0);
                return -1;
            }
            count++;
        } while (REG_A000 & 0x100);
    }

    REG_A020 = ((s32)(*arg0 & 0x7FFF)) + 1;
    if (((u32)arg0 & 0x70000000) == 0x70000000) {
        REG_A010 = ((u32)arg0 & 0x0FFFFFFF) | 0x80000000;
    } else {
        REG_A010 = ((u32)arg0 & 0x0FFFFFFF);
    }
    REG_A000 = 0x101;
    return 0;
}
