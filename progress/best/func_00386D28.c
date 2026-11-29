extern void *func_002AD408(s32);
extern void func_00151A28(void *, s32, s32, void *, s32);
extern void func_001537E8(void *, void *, s32);
extern void func_001539A0(void **, s32, s32, void *, s32, s32);
extern void func_00154E78(void *, s32, s32, s32, s32);
extern s32 func_00213B70(void *, s32, s32, s32);
extern void func_002B2028(void *, void *);
extern void **func_002B4AD8(void);
extern void func_002B8438(void *);
extern void func_002B84E0(void *, s32);
extern void func_00387188(void *);
extern void func_00387258(void *);
extern s32 func_0038B8B0(void *, s32, s32);
extern s32 func_0038D7D8(void *);
extern s32 func_003FA9B8(void *);
extern s32 D_0040E618[];
extern s32 D_0040E658[];
extern s32 D_00484828[];

typedef struct S86D28 { void *unk0; void *unk4; void *unk8; s32 unkC; void *unk10; void *unk14; void *unk18; } S86D28;

s32 func_00386D28(S86D28 *arg0, void *arg1, s32 arg2) {
    void *sp10; void *sp18; s32 sp50, sp54; void *base;
    (void)sp18; (void)sp50; (void)sp54; (void)func_00151930; (void)func_00154E78; (void)func_002B2028; (void)D_0040E618; (void)D_0040E658; (void)D_00484828; (void)func_002AD408; (void)func_0038D7D8; (void)func_00387188; (void)func_00387258; (void)func_001537E8; (void)func_001539A0;
    arg0->unkC = arg2;
    base = (u8 *)arg0 + 8;
    func_00151A28(base, 0, -1, arg1, func_003FA9B8(arg1));
    {
        void **t = func_002B4AD8(); void **v = (void **)t[0];
        s32 (*fn)(void *, void *) = (s32(*)(void*,void*))v[0x2C/4];
        s32 srclen = fn((void *)((u8 *)t + *(s16 *)((u8 *)v + 0x28)), (void *)v);
        void *str = (void *)(s32)srclen;
        func_00213B70(base, (s32)str, 0, func_003FA9B8(str));
    }
    func_0038B8B0(base, 0x5C, -1);
    func_002B8438(&sp10);
    arg0->unk10 = &sp10;
    sp18 = (void *)D_00484828;
    func_002B84E0(&sp10, 2);
    return 0;
}
