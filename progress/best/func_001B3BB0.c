extern void func_001B21D8(void *);
extern void func_001CC040(void *, s32, s32, void *, s32);
extern void func_001C5A30(s32, s32, void *, s32);
extern void func_001C5A70(void *, void *, void *);
extern void func_001C8310(s32, s32, void *, s32);
extern u32 func_00152D28(s32);
extern u32 func_002B1FC0(s32);
extern void func_002B2028(s32);
extern u32 func_003D2910(s32);
extern void *D_00473130;
extern u32 D_0040E618[];

typedef struct S_func_001B3BB0_arg0 {
    u8 pad_00[0xDC];
    void *vtable;
    s32 unk_E0;
    s32 unk_E4;
    s32 unk_E8;
    s32 unk_EC;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
    s32 unk_104;
    s32 unk_108;
    s32 unk_10C;
    s32 unk_110;
    f32 unk_114;
    f32 unk_118;
    f32 unk_11C;
    f32 unk_120;
    f32 unk_124;
    s32 unk_128;
    s32 unk_12C;
    s32 unk_130;
    s32 unk_134;
    s32 unk_138;
    s32 unk_13C;
    u8 pad_140[8];
    f32 unk_148;
} S_func_001B3BB0_arg0;

void *func_001B3BB0(void *arg0) {
    register S_func_001B3BB0_arg0 *self = (S_func_001B3BB0_arg0 *)arg0;
    s32 sp50[16];
    volatile char pad[0x60];

    func_001B21D8(arg0);

    self->vtable = D_00473130;
    self->unk_E0 = 0;
    self->unk_E4 = 0;
    self->unk_E8 = 0;
    self->unk_EC = 0;
    self->unk_F0 = 0;
    self->unk_F4 = 0;
    self->unk_F8 = 0;
    self->unk_FC = 0;
    self->unk_100 = 0;
    self->unk_104 = 3;
    self->unk_108 = 0;
    self->unk_10C = 0;
    self->unk_110 = 0;
    self->unk_114 = 2.0f;
    self->unk_118 = 5.0f;
    self->unk_11C = 1.0f;
    self->unk_120 = 1.0f;
    self->unk_124 = 1.0f;
    self->unk_128 = 0;
    self->unk_12C = 0;
    self->unk_130 = 0;
    self->unk_134 = 0;
    self->unk_138 = 0;
    self->unk_13C = 0;
    self->unk_148 = 0.25f;

    sp50[13] = 0;

    {
        s32 a = self->unk_EC;
        s32 b = self->unk_F0;
        s32 diff = (s32)(((u32)(b - a) * 0xB6DB6DB7u) >> 3);
        if ((u32)diff > 3U) {
            s32 c = a + 0xA8;
            c += 0x38;
            if (a + 0xA8 < b) {
                while (c < b) {
                    c += 0x38;
                }
            }
            self->unk_F0 = b;
        } else {
            func_001CC040(&self->unk_EC, self->unk_F0, 3 - diff, sp50, 3);
        }
    }

    {
        s32 begin2 = self->unk_108;
        s32 count = self->unk_104;
        if ((u32)((s32)(((u32)(self->unk_110 - begin2) * 0xAAAAAAABu) >> 2)) < (u32)count) {
            s32 end2 = self->unk_10C;
            s32 temp = (s32)(((u32)(end2 - begin2) * 0xAAAAAAABu) >> 2);
            u32 var16;
            if (count != 0) {
                s32 size = count * 0xC;
                if (size != 0) {
                    u32 p = func_002B1FC0(size);
                    if (p != 0) {
                        var16 = p;
                    } else {
                        var16 = func_003D2910(size);
                    }
                } else if (D_0040E618[-1] != 0) {
                    var16 = D_0040E618[-1];
                    D_0040E618[-1] = *(u32 *)var16;
                } else {
                    var16 = func_00152D28(0);
                }
            } else {
                var16 = 0;
            }

            func_001C5A30(begin2, end2, (void *)var16, 0);

            temp = (s32)(((u32)(self->unk_110 - begin2) * 0xAAAAAAABu) >> 2);
            if (temp != 0) {
                if ((temp * 0xC) != 0) {
                    func_002B2028(begin2);
                } else {
                    *(u32 *)begin2 = D_0040E618[-1];
                    D_0040E618[-1] = begin2;
                }
            }

            self->unk_108 = var16;
            self->unk_110 = count * 0xC + var16;
            self->unk_10C = temp * 0xC + var16;
        }
    }

    {
        s32 begin3 = self->unk_134;
        if ((u32)((s32)(((u32)(self->unk_138 - begin3) * 0xBA2E8BA3u) >> 2)) < 4U) {
            s32 end3 = self->unk_138;
            s32 temp2 = (s32)(((u32)(end3 - begin3) * 0xBA2E8BA3u) >> 2);
            u32 var17 = func_002B1FC0(0xB0);
            if (var17 == 0) {
                var17 = func_003D2910(0xB0);
            }
            func_001C8310(begin3, end3, (void *)var17, 0);

            temp2 = (s32)(((u32)(self->unk_13C - begin3) * 0xBA2E8BA3u) >> 2);
            if (temp2 != 0) {
                if ((temp2 * 0x2C) != 0) {
                    func_002B2028(begin3);
                } else {
                    *(u32 *)begin3 = D_0040E618[-1];
                    D_0040E618[-1] = begin3;
                }
            }

            self->unk_138 = var17 + 0xB0;
            self->unk_134 = var17;
            self->unk_13C = temp2 * 0x2C + var17;
        }
    }

    return arg0;
}
