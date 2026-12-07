extern void func_003F9698(char *, void *, s32, s32);
extern s32 func_002BE6F8(s32, s32);
extern void func_002BE8C0(s32, u32, void *, s32, s32, s32, s32);
extern void func_002BEAA0(s32);

extern char D_00480BA0[];
extern char D_00480BE0[];
extern char D_00480C28[];
extern char D_00480C30[];

typedef struct {
    u8 pad[0x10];
    s32 f10;
    s32 f14;
} S28DA0;

extern S28DA0 D_00428DA0;

void func_002BE738(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 count;
    s32 i;
    s32 j;

    if (arg3 != 0) {
        func_003F9698(D_00480BA0, arg3, arg1, arg2);
    }

    D_00428DA0.f10 = arg1;
    D_00428DA0.f14 = arg2;
    func_002BE8C0(arg0, 0x80000001, &D_00428DA0, 0x18, 0, 0, 0);

    count = 0;
    while (func_002BE6F8(arg0, arg1) != arg2) {
        i = 0x12C;
        goto check_i;
        do {
            i--;
            j = 0x30;
            do {
                j--;
            } while (j >= 0);
check_i:
            ;
        } while (i >= 0);

        count++;
        if (count > 0xD05) {
            void *msg = arg3;
            count = 0;
            if (msg == 0) {
                msg = D_00480C28;
            }
            func_003F9698(D_00480BE0, msg, arg1, arg2);
        }
    }

    func_002BEAA0(arg0);
    if (arg3 != 0) {
        func_003F9698(D_00480C30, arg3, arg1, arg2);
    }
}
