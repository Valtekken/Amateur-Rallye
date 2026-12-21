extern void func_001D4040(s32 *, const char *);
extern char D_0047A178[];
extern const char D_00479CA0[];

typedef struct UnkStruct {
    s32 unk0;
    void *vtable;
    s32 f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c;
    s32 f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54;
} UnkStruct;

void *func_0026AAC8(UnkStruct *arg0) {
    s32 tmp;
    func_001D4040(&tmp, D_00479CA0);
    arg0->f08 = 0;
    arg0->f0c = 0;
    arg0->f10 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1c = 0;
    arg0->f20 = 0;
    arg0->f24 = 0;
    arg0->f28 = 0;
    arg0->f2c = 0;
    arg0->f30 = 0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3c = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4c = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->unk0 = tmp;
    arg0->vtable = (void *)D_0047A178;
    func_001D4040((s32 *)((char *)arg0 + 0x58), D_00479CA0);
    return arg0;
}
