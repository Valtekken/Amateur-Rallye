extern s32 D_00441110;
extern s32 D_0049DC20;
extern s32 D_0049DC28;
extern s32 D_0049D820;
extern s32 D_004954F0;
extern void func_00403D10(void);
extern s32 CreateSema_2(void *);
extern void DeleteSema_2(s32);
extern s32 CreateThread_2(void *);
extern void StartThread_2(s32, void *);
extern s32 GetThreadId_2(void);
extern void ChangeThreadPriority_2(s32, s32);

s32 func_00403DE8(void) {
    s32 sp[32];
    s32 thread;
    s32 tid;

    if (D_00441110 <= 0) {
        sp[0x34/4] = 0xFF;
        sp[0x38/4] = 0;
        D_0049DC20 = CreateSema_2((u8*)sp + 0x30);
        if (D_0049DC20 < 0) return -1;
        sp[1] = (s32)func_00403D10;
        sp[2] = (s32)&D_0049D820;
        sp[3] = 0x400;
        sp[4] = (s32)&D_004954F0;
        sp[5] = 0;
        thread = CreateThread_2(sp);
        D_00441110 = thread;
        if (thread < 0) {
            DeleteSema_2(D_0049DC20);
            return -1;
        }
        *(s32 *)&D_0049DC28 = 0;
        *((s32 *)&D_0049DC28 + 1) = 0;
        StartThread_2(thread, &D_0049DC28);
        tid = GetThreadId_2();
        ChangeThreadPriority_2(tid, 1);
        return D_00441110;
    }
    return -1;
}
