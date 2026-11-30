typedef struct S_func_0033F330 {
    f32 unk0, unk4, unk8, unkC;
    f32 unk10, unk14, unk18, unk1C;
    f32 unk20, unk24, unk28, unk2C;
    f32 unk30, unk34, unk38, unk3C;
} S_func_0033F330;

extern void func_001CB258(void *, void *);

void func_0033F330(S_func_0033F330 *arg0, S_func_0033F330 *arg1) {
    f32 sp[16];
    if (arg0 != arg1) {
        f32 f4 = arg0->unk0;
        f32 f1 = arg0->unk4;
        f32 f0 = arg0->unk8;
        f32 f2 = f4*f4 + f1*f1 + f0*f0;
        void *t2 = (void *)((char *)arg1 + 0x10);
        if (f2 > 1.1920929e-7f) {
            f32 f12 = 1.0f;
            f32 sc = f12 / f2;
            f32 f3 = f4 * sc;
            arg1->unk0 = f3;
            f32 f8 = arg0->unk4 * sc;
            arg1->unk10 = f8;
            f32 f6 = arg0->unk8 * sc;
            arg1->unk20 = f6;
            f32 f1b = arg0->unk10 * sc;
            arg1->unk4 = f1b;
            f32 f9 = arg0->unk14 * sc;
            arg1->unk14 = f9;
            f32 f7 = arg0->unk18 * sc;
            arg1->unk24 = f7;
            f32 f4b = arg0->unk20 * sc;
            arg1->unk8 = f4b;
            f32 f11 = arg0->unk24 * sc;
            arg1->unk18 = f11;
            f32 f10 = arg0->unk28 * sc;
            arg1->unk28 = f10;
            f32 a = arg0->unk30;
            f32 b = arg0->unk34;
            f32 c = arg0->unk38;
            arg1->unk30 = -(f3*a + f8*b + f6*c);
            arg1->unk34 = -(f1b*a + f9*b + f7*c);
            arg1->unk3C = 1.0f;
            arg1->unkC = 0;
            arg1->unk1C = 0;
            arg1->unk2C = 0;
            arg1->unk38 = -(f4b*a + f11*b + f10*c);
            return;
        }
        arg1->unk4 = 0.0f;
        arg1->unk0 = 1.0f;
        arg1->unk8 = 0.0f;
        arg1->unkC = 0;
        arg1->unk10 = 0.0f;
        ((S_func_0033F330 *)t2)->unkC = 0;
        ((S_func_0033F330 *)t2)->unk4 = 1.0f;
        ((S_func_0033F330 *)t2)->unk8 = 0;
        arg1->unk20 = 0.0f;
        {
            void *t3 = (void *)((char *)arg1 + 0x20);
            ((S_func_0033F330 *)t3)->unkC = 0;
            ((S_func_0033F330 *)t3)->unk4 = 0.0f;
            ((S_func_0033F330 *)t3)->unk8 = 1.0f;
        }
        arg1->unk30 = 0.0f;
        {
            void *t4 = (void *)((char *)arg1 + 0x30);
            ((S_func_0033F330 *)t4)->unkC = 1.0f;
            ((S_func_0033F330 *)t4)->unk4 = 0.0f;
            ((S_func_0033F330 *)t4)->unk8 = 0.0f;
        }
        return;
    }
    func_001CB258(arg0, sp);
    arg0->unk0 = sp[0];
    arg0->unk4 = sp[1];
    arg0->unk8 = sp[2];
    arg0->unkC = sp[3];
    arg0->unk10 = sp[4];
    arg0->unk14 = sp[5];
    arg0->unk18 = sp[6];
    arg0->unk1C = sp[7];
    arg0->unk20 = sp[8];
    arg0->unk24 = sp[9];
    arg0->unk28 = sp[10];
    arg0->unk2C = sp[11];
    arg0->unk30 = sp[12];
    arg0->unk34 = sp[13];
    arg0->unk38 = sp[14];
    arg0->unk3C = sp[15];
}
