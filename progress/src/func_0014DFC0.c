extern void func_001E2460(void *, s32);
extern void func_001E25B0(void *, const char *, void *);
extern void func_001E28F8(void *, const char *, void *);
extern const char D_0044BC38[];
extern const char D_0044C520[];
extern const char D_0044C530[];

void func_0014DFC0(u8 *arg0, s32 arg1, s32 arg2) {
    u8 buf[0x10];
    func_001E2460(buf, arg2);
    func_001E25B0(buf, D_0044BC38, arg0 + 0xC);
    func_001E28F8(buf, D_0044C520, arg0 + 0x24);
    func_001E25B0(buf, D_0044C530, arg0 + 0x28);
}
