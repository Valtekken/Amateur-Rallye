extern void *D_002AD408(s32);
extern void func_001D4040(void *, const char *);
extern int func_001E2460(void *, void *);
extern void func_001E2C78(void *, const char *, s32);

extern char D_0044C4C8[];
extern char D_0044BC38[];
extern char D_0044DD18[];

void *func_0014D850(void *arg0) {
    void *obj;
    char buf[0x30];
    void *p20;
    s32 *v1;
    s32 tmp;

    obj = D_002AD408(0x24);
    func_001D4040(buf, D_0044C4C8);

    *(s32 *)((u8 *)obj + 0x8) = 0;
    *(s32 *)((u8 *)obj + 0xC) = 0;
    *(s32 *)((u8 *)obj + 0x4) = 0;
    *(s32 *)((u8 *)obj + 0x0) = 0;
    p20 = (void *)((u8 *)buf + 0x20);
    *(s32 *)((u8 *)obj + 0x14) = 0;
    *(void **)((u8 *)obj + 0x10) = (void *)D_0044DD18;
    tmp = *(s32 *)buf;
    v1 = (s32 *)((u8 *)obj + 0x14);
    *(s32 *)(v1 + 2) = 0;
    *(s32 *)(v1 + 1) = 0;
    *(s32 *)((u8 *)obj + 0x20) = tmp;
    func_001E2460(p20, obj);
    func_001E2C78(p20, D_0044BC38, *(s32 *)((u8 *)arg0 + 0x10));
    return obj;
}
