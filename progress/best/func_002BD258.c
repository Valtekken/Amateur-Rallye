extern void *D_002AD408(u32);
extern void func_002BCF50(void *, void *);
extern void func_002BD008(void *, void *);
extern void func_002BD1C0(void *, void *);
extern void func_002BD3E8(void *, s32);
extern s32 func_002BE550(void);
extern void func_002BE628(s32, s32);
extern void *func_002BEC58(void *, char *, s32);
extern void func_002BF1D0(void *, s32);
extern s32 func_002BF428(void *, char *);
extern void func_003F9698(char *);

extern char D_004805D8[];
extern char D_004805E0[];
extern char D_00480670[];
extern char D_00480690[];
extern char D_004806A0[];
extern char D_004806C0[];
extern char D_00480878[];
extern char D_00480898[];
extern char D_004808E8[];

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    void *fC;
    void *f10;
    void *f14;
    void *f18;
} Obj;

void func_002BD258(Obj *arg0) {
    void *tmp;
    void *obj;
    void *reply;
    s32 r;

    if (arg0->f0 == 0) {
        func_003F9698(D_00480670);
        arg0->f8 = 0x5DC;
        arg0->f4 = 0x4E20;
        func_002BE628(func_002BE550(), 0x10);

        arg0->fC = func_002BEC58(D_002AD408(8), D_00480690, 0);

        tmp = D_002AD408(0x10);
        ((volatile s32 *)tmp)[0] = 0;
        *(void *volatile *)((u8 *)tmp + 4) = D_00480878;
        arg0->f10 = tmp;
        ((volatile s32 *)tmp)[3] = 0;
        ((volatile s32 *)tmp)[2] = 0;

        obj = D_002AD408(0x2C);
        r = func_002BF428(obj, D_004805D8);
        arg0->f14 = obj;
        *(void *volatile *)((u8 *)obj + 0xC) = (void *)((s32)D_004808E8 + r - r);
        ((volatile s32 *)obj)[9] = 0;
        ((volatile s32 *)obj)[10] = 0;
        ((volatile s32 *)obj)[8] = 0;

        obj = D_002AD408(0x30);
        r = func_002BF428(obj, D_004805E0);
        arg0->f18 = obj;
        ((volatile s32 *)obj)[8] = 0;
        reply = *(void *volatile *)&arg0->f14;
        *(void *volatile *)((u8 *)obj + 0xC) = (void *)((s32)D_00480898 + r - r);
        ((volatile s32 *)obj)[10] = 0;
        ((volatile s32 *)obj)[11] = 0;
        ((volatile s32 *)obj)[9] = 0;

        func_002BCF50(reply, arg0);
        func_002BD008(arg0->f18, arg0);
        func_002BD1C0(arg0->f10, arg0);
        func_002BF1D0(arg0->f18, 4);
        func_002BF1D0(arg0->f14, 3);
        func_002BD3E8(arg0, 1);
        arg0->f0 = 1;
        func_003F9698(D_004806A0);
    } else {
        func_003F9698(D_004806C0);
    }
}
