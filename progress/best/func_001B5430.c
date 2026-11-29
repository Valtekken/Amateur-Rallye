extern s32 D_0040E614;
extern s32 D_004730F8;
void func_002B2028(u32);
void func_001B22F8(void *, s32);

typedef struct { s32 f0; s32 f4; s32 f8; } Sub;

typedef struct { u8 pad[0xDC]; s32 unkDC; s32 unkE0; void *unkE4; s32 unkE8; s32 unkEC; void *unkF0; s32 unkF4; } Arg0;

void func_001B5430(Arg0 *arg0, s32 arg1) {
    void *temp6 = (u8 *)arg0 + 0xEC;
    Sub *s6 = (Sub *)temp6;
    void *temp5 = (u8 *)arg0 + 0xE0;
    Sub *s5 = (Sub *)temp5;
    s32 temp4_2;
    s32 temp3_2;
    s32 temp2;
    s32 v;

    arg0->unkDC = (s32)&D_004730F8;
    temp4_2 = arg0->unkEC;
    {
        s32 t4 = s6->f4;
        s32 var3 = temp4_2;
        if (var3 < t4) {
            var3 += 0x2C;
            while (var3 < t4) var3 += 0x2C;
        }
    }
    temp3_2 = (s32)((u32)(s6->f8 - temp4_2) * 0xBA2E8BA3u) >> 2;
    if (temp3_2 != 0) {
        if (temp3_2 * 0x2C != 0) {
            func_002B2028((u32)temp4_2);
        } else {
            *(s32 *)temp4_2 = D_0040E614;
            D_0040E614 = temp4_2;
        }
    }
    {
        s32 var3 = arg0->unkE0;
        s32 t4 = s5->f4;
        if (var3 < t4) {
            var3 += 4;
            while (var3 < t4) var3 += 4;
        }
    }
    temp4_2 = arg0->unkE0;
    temp2 = (s5->f8 - temp4_2) >> 2;
    if (temp2 != 0) {
        if (temp2 * 4 != 0) {
            func_002B2028((u32)temp4_2);
        } else {
            *(s32 *)temp4_2 = D_0040E614;
            D_0040E614 = temp4_2;
        }
    }
    func_001B22F8(arg0, arg1);
}
