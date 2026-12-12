extern s32 AddDmacHandler_4(s32, void *, s32, void *);
extern void RemoveDmacHandler_2(s32, s32);
extern void func_003E0EA0(s32, void *, s32);
extern void func_003E1708(void *, char *);
extern void func_00403A80(s32);
extern void func_00403AE8(s32);
extern void func_0040AF58(void);
extern void func_0040AFA0(void);
extern char D_00489E98[];
extern void func_003E6D98(void);

typedef struct {
    u8 pad[0x858];
    s32 unk858;
} S_func_003E6F10_arg0;

void func_003E6F10(S_func_003E6F10_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 sp[8];
    s32 id;
    S_func_003E6F10_arg0 *sarg0 = arg0;
    s32 sarg1 = arg1;

    sp[2] = arg2;
    sp[3] = (sarg1 + 0x000FFC00) & 0x0FFFFFFF;
    sp[1] = 0;
    sp[0] = 0;
    sp[4] = (arg2 / 1023) + 1;

    while (*(volatile s32 *)0x10002010 < 0) {
    }

    id = AddDmacHandler_4(3, func_003E6D98, 0, &sp[0]);

    *(volatile s32 *)0x1000E010 = 8;
    func_00403AE8(3);
    func_0040AF58();

    *(volatile s32 *)0x1000B010 = sarg1 & 0x0FFFFFFF;
    *(volatile s32 *)0x1000B020 = 0xFFC0;
    *(volatile s32 *)0x1000B000 = 0x100;
    func_0040AFA0();

    *(volatile s32 *)0x10002000 = 0x700003FF;

    func_003E0EA0(sarg0->unk858, &sp[0], 4);

    while (sp[0] < sp[4]) {
    }

    if (sp[1] != 0) {
        func_003E1708(sarg0, D_00489E98);
    }

    while (*(volatile s32 *)0x10002010 < 0) {
    }

    func_00403A80(3);
    RemoveDmacHandler_2(3, id);
}
