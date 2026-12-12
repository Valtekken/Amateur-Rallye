extern void D_002AD390(void *);
extern void func_002B2028(u32);
extern s32 D_0040E618[];
extern char D_00472F70;
extern char D_004731A0;

void func_001BA930(void *arg0, s32 arg1)
{
    char *c;
    u32 p;
    u32 end;
    u32 b;
    s32 n;
    char *c2;
    u32 p2;
    u32 end2;
    u32 b2;
    s32 n2;

    *(void **)arg0 = &D_00472F70;
    c = (char *)arg0 + 0x20;
    p = *(u32 *)((char *)arg0 + 0x20);
    end = *(u32 *)(c + 4);
    if (p < end) {
        do {
            p += 0x14;
        } while (p < end);
    }
    b = *(u32 *)(c + 0);
    n = (s32)((u32)(*(s32 *)(c + 8) - (s32)b) * 0xCCCCCCCDu) >> 2;
    if (n != 0) {
        if (n * 0x14 != 0) {
            func_002B2028(b);
        } else {
            *(s32 *)b = D_0040E618[-1];
            D_0040E618[-1] = (s32)b;
        }
    }

    c2 = (char *)arg0 + 0x14;
    p2 = *(u32 *)((char *)arg0 + 0x14);
    end2 = *(u32 *)(c2 + 4);
    if (p2 < end2) {
        do {
            p2 += 4;
        } while (p2 < end2);
    }
    b2 = *(u32 *)(c2 + 0);
    n2 = (*(s32 *)(c2 + 8) - (s32)b2) >> 2;
    if (n2 != 0) {
        if ((n2 << 2) != 0) {
            func_002B2028(b2);
        } else {
            *(s32 *)b2 = D_0040E618[-1];
            D_0040E618[-1] = (s32)b2;
        }
    }
    *(void **)arg0 = &D_004731A0;
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
