typedef struct { void *u0; void *u4; void *u8; } V;

extern void *func_00152D28(s32, s32, void *);
extern void func_001D9A28(void *, void *, void *);
extern void func_001D9A60(void *, s32, void *, s32);
extern void *func_001D9F10(void *, void *, void *, s32);
extern void *func_002B1FC0(s32, s32, s32 *);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void *D_0040E618;

void func_00324718(V *arg0, u32 arg1, u32 arg2, s32 *arg3) {
    s32 sp10;
    u32 sp14;
    void *temp_16;
    s32 temp_2;
    s32 temp_5;
    s32 chosen;
    s32 temp_2_2;
    s32 var_18;
    void *var_16;
    void *temp_4;
    void *r1;
    void *temp_3;
    void *var_3;
    void *temp_4_2;
    s32 temp_2_4;
    void *temp_19;
    s32 temp_18;
    void *var_6;
    u32 temp_3_2;
    void *var_5;
    s32 var_4;
    void *temp_2_5;
    void *sp = &sp10;

    sp14 = arg2;
    if (arg2 != 0) {
        temp_16 = arg0->u4;
        if ((u32)((s32)((char*)arg0->u8 - (char*)temp_16) >> 2) < arg2) {
            temp_2 = (s32)((char*)temp_16 - (char*)arg0->u0) >> 2;
            temp_5 = (u32)temp_2 < arg2;
            sp10 = temp_2;
            if (temp_5 == 0) chosen = sp10; else chosen = (s32)sp14;
            temp_2_2 = temp_2 + chosen;
            var_18 = temp_2_2 * 4;
            if (temp_2_2 != 0) {
                if (var_18 != 0) {
                    var_16 = func_002B1FC0(var_18, temp_5, &sp10);
                    if (var_16 == 0) {
                        var_16 = func_003D2910(var_18);
                    }
                } else if (((void**)(&D_0040E618))[-1] != 0) {
                    var_16 = ((void**)(&D_0040E618))[-1];
                    ((void**)(&D_0040E618))[-1] = *(void**)(((void**)(&D_0040E618))[-1]);
                } else {
                    var_16 = func_00152D28(0, temp_5, ((void**)(&D_0040E618))[-1]);
                }
            } else {
                var_16 = 0;
                var_18 = 0;
            }
            temp_4 = arg0->u4;
            r1 = func_001D9F10(arg0->u0, (void*)arg1, var_16, 0);
            func_001D9A60(r1, sp14, arg3, 0);
            temp_19 = func_001D9F10((void*)arg1, temp_4, r1, 0);
            temp_3 = arg0->u0;
            if ((char*)temp_3 < (char*)temp_4) {
                var_3 = (char*)temp_3 + 4;
                while ((char*)var_3 < (char*)temp_4) {
                    var_3 = (char*)var_3 + 4;
                }
            }
            temp_4_2 = arg0->u0;
            temp_2_4 = (s32)((char*)arg0->u8 - (char*)temp_4_2) >> 2;
            if (temp_2_4 != 0) {
                if ((temp_2_4 * 4) != 0) {
                    func_002B2028(temp_4_2);
                } else {
                    *(void**)temp_4_2 = ((void**)(&D_0040E618))[-1];
                    ((void**)(&D_0040E618))[-1] = temp_4_2;
                }
            }
            arg0->u4 = temp_19;
            arg0->u8 = (void*)((char*)var_16 + var_18);
            arg0->u0 = var_16;
        } else {
            temp_18 = (s32)((char*)temp_16 - (char*)arg1) >> 2;
            if (arg2 < (u32)temp_18) {
                func_001D9F10((char*)temp_16 - (arg2*4), temp_16, temp_16, 0);
                var_6 = temp_16;
                temp_3_2 = sp14 * 4;
                var_5 = (char*)temp_16 - temp_3_2;
                var_4 = (s32)((char*)var_5 - (char*)arg1) >> 2;
                arg0->u4 = (void*)((char*)arg0->u4 + temp_3_2);
                if (var_4 > 0) {
                    do {
                        var_5 = (char*)var_5 - 4;
                        var_6 = (char*)var_6 - 4;
                        var_4 -= 1;
                        *(s32*)var_6 = *(s32*)var_5;
                    } while (var_4 > 0);
                }
                func_001D9A28((void*)arg1, (void*)((char*)arg1 + (sp14*4)), sp);
                return;
            }
            func_001D9A60(temp_16, arg2 - temp_18, sp, 0);
            temp_2_5 = (char*)arg0->u4 + ((sp14 - temp_18)*4);
            arg0->u4 = temp_2_5;
            func_001D9F10((void*)arg1, temp_16, temp_2_5, 0);
            arg0->u4 = (void*)((char*)arg0->u4 + (temp_18*4));
            func_001D9A28((void*)arg1, temp_16, sp);
        }
    }
}
