extern void func_001E2460(void *, void *);
extern void func_001E2470(void *, void *, void *);
extern void func_001E2510(void *, void *, void *);
extern void func_001E25B0(void *, void *, void *);

extern char D_0047BA70[];
extern char D_0047BAE0[];
extern char D_0047BBB0[];
extern char D_0047BE60[];
extern char D_0047BE70[];
extern char D_0047BE80[];
extern char D_0047BE90[];
extern char D_0047BEA0[];
extern char D_0047BEA8[];
extern char D_0047BEC0[];
extern char D_0047BED8[];
extern char D_0047BEF0[];
extern char D_0047BF08[];

void func_0029B2B0(void *arg0, void *arg1, void *arg2) {
    char sp[16];

    func_001E2460(sp, arg2);
    func_001E25B0(sp, D_0047BA70, (char *)arg0 + 0xC);
    func_001E2510(sp, D_0047BE60, (char *)arg0 + 0x10);
    func_001E2510(sp, D_0047BE70, (char *)arg0 + 0x14);
    func_001E25B0(sp, D_0047BBB0, (char *)arg0 + 0x18);
    func_001E25B0(sp, D_0047BE80, (char *)arg0 + 0x1C);
    func_001E2470(sp, D_0047BE90, (char *)arg0 + 0x20);
    func_001E2470(sp, D_0047BEA0, (char *)arg0 + 0x28);
    func_001E2470(sp, D_0047BEA8, (char *)arg0 + 0x24);
    func_001E2470(sp, D_0047BEC0, (char *)arg0 + 0x2C);
    func_001E2470(sp, D_0047BED8, (char *)arg0 + 0x30);
    func_001E2470(sp, D_0047BEF0, (char *)arg0 + 0x34);
    func_001E2470(sp, D_0047BF08, (char *)arg0 + 0x38);
    func_001E2470(sp, D_0047BAE0, (char *)arg0 + 0x74);
}
