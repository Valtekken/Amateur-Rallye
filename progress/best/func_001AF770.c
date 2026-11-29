extern void func_001577C8(void *, void *, void *);
extern s32 func_001B0630(void *);
extern f32 func_001D5E70(s32, f32, f32);
extern u32 func_001D5EB0(s32, s32, s32);
extern s32 func_001D5F70(s32);
#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
#define F(p,o) (*(f32 *)((u8 *)(p)+(o)))
void func_001AF770(void *arg0) {
    f32 sp[10], f0, f5, f6, f20, d2;
    s32 cnt, k, idx;
    u8 *arr, *base, *obj, *ch, *q, *sp30p;
    void *sp30;
    if (I(arg0,0x38) != I(arg0,0x3C)) {
        arr = (u8 *)I(arg0,0xA8);
        if (arr != NULL) {
            cnt = (s32)((u32)(I(arr,4) - I(arr,0)) * 0xCCCCCCCDu) >> 4;
            if (cnt != 0) {
                f20 = 0.1f;
                F(arg0,0x20) = F(arg0,0x20) + 0.0035f;
                if (func_001D5E70(func_001D5F70(I(arr,0)), 0.1f, 1.0f) < F(arg0,0x20) * f20) {
                    F(arg0,0x20) = 0.0f;
                    k = func_001D5EB0(func_001D5F70(I(arr,0)), 0, I(arg0,0x30));
                    cnt = (I(arg0,0x3C) - I(arg0,0x38)) >> 2;
                    if ((u32)cnt >= (u32)k) cnt = k;
                    if (cnt > 0) {
                        idx = func_001B0630(arg0) * 0x50;
                        base = (u8 *)I((u8 *)I(arg0,0xA8),0) + idx;
                        f6 = F(arg0,0x74);
                        sp[0] = F(base,0x40); sp[1] = F(base,0x44); sp[2] = F(base,0x48);
                        sp[3] = F(base,0x20); sp[4] = F(base,0x24); sp[5] = F(base,0x28);
                        sp[6] = f6; sp[7] = F(arg0,0x78); sp[8] = F(arg0,0x7C);
                        f5 = F(arg0,0xC); f0 = F(arg0,0x10);
                        d2 = (sp[0]-f6)*(sp[0]-f6) + (sp[2]-sp[8])*(sp[2]-sp[8]);
                        if (f5*f5 < d2 && d2 < f0*f0 && cnt > 0) {
                            q = (u8 *)arg0 + 0x5C;
                            for (; cnt != 0; cnt--) {
                                I(arg0,0x3C) = I(arg0,0x3C) - 4;
                                obj = (u8 *)I(arg0,0x3C);
                                sp30 = obj;
                                ch = (u8 *)I(obj,0x50);
                                F(ch,0x50) = sp[0]; F(ch,0x54) = sp[1]; F(ch,0x58) = sp[2]; F(ch,0x5C) = 1.0f;
                                ch = (u8 *)I(obj,0x50);
                                F(ch,0x30) = sp[3]; F(ch,0x34) = sp[4]; F(ch,0x38) = sp[5]; I(ch,0x3C) = 0;
                                if (I(q,4) != I(q,8)) {
                                    if (I(arg0,0x5C) == I(q,4)) {
                                        if (I(arg0,0x5C) != 0) *(void **)I(arg0,0x5C) = sp30;
                                        I(q,4) = I(q,4) + 4;
                                    } else {
                                        func_001577C8(q, (void *)I(arg0,0x5C), &sp30);
                                    }
                                } else {
                                    func_001577C8(q, (void *)I(arg0,0x5C), &sp30);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
