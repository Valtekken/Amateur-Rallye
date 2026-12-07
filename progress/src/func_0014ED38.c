extern void func_001E2460(void*, s32);
extern void func_001E25B0(void*, const char*, void*);
extern s32 func_00193B60(void);
extern s32 func_001930D8(s32, s32);
extern char D_0044BC38[];

void func_0014ED38(void *arg0, s32 arg1, s32 arg2) {
    s32 buf[2];
    func_001E2460(buf, arg2);
    func_001E25B0(buf, D_0044BC38, &buf[1]);
    *(s32 *)((char *)arg0 + 0x28) = func_001930D8(func_00193B60(), buf[1]);
}
