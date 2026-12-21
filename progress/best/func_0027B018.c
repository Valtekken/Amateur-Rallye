extern s32 func_001D4040(s32, const char *);
extern s32 D_0040E618;
extern s32 D_00426508;
extern s32 D_004265E8;
extern s32 D_00426618;
extern s32 D_00426630;
extern s32 D_00426658;
extern s32 D_00426680;
extern s32 D_004266A8;
extern s32 D_004266C8;
extern s32 D_004266D0;
extern s32 D_004266F0;
extern s32 D_00426700;
extern s32 D_00426728;
extern s32 D_00426750;
extern s32 D_00426778;
extern s32 D_004267B8;
extern s32 D_00473580;
extern s32 D_00473598;
extern s32 D_004735B0;
extern s32 D_00479BA8;
extern s32 D_00479FB8;
extern s32 D_0047AA88;
extern s32 D_0047AA90;
extern s32 D_00493AF8;
extern s32 D_00493B00;
extern s32 D_00493B08;

#define M2C_FIELD(p, t, o) (*(t *)((char *)(p) + (o)))

void func_0027B018(s32 arg0, s32 arg1) {
    s32 *arg = &arg0;
    s32 v0 = arg0;
    s32 v1 = arg1;
    s32 v2 = 0xFFFF;
    s32 v3 = 0xFF;

    // Loop: decrement v2 and v3 while v3 != v2
    while (v3 != v2) {
        v3--;
        v2--;
    }

    // Loop: decrement v2 until zero
    while (v2 != 0) {
        v2--;
    }

    // If arg0 is zero, return
    if (v0 == 0) {
        return;
    }

    // Force callee-saved register save by making multiple calls
    func_001D4040(0, "enAiSoundSource");
    func_001D4040(0, "ControllerCarBrokerAccess");
    func_001D4040(0, "Null");
    func_001D4040(0, "AISimulateeTransform");

    // M2C_FIELD-style struct access
    arg[0x18] = v0 + v1;
    arg[0x28] = v0 - v1;
    arg[0x5C] = v2 * v3;
    arg[0x60] = v2 + v3;
}
