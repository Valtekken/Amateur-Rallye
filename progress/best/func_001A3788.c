extern void *func_001A1650(void);
extern s32 func_001E3598(s32, s32);
extern f32 func_001E3610(s32, s32);
extern void *func_001E3820(s32, s32, void *);
extern void func_001E3E90(s32, s32, f32);
extern void func_001E3EC0(s32, s32, s32);
extern void *func_0021E9C0(void *, void *);
extern s32 func_0021F4B0(void);
extern char D_0040E690[];

typedef struct BitBuf {
    u8 data[4];
    s32 *ptr;
    s32 bit;
} BitBuf;

typedef struct Node14 {
    s32 *unk0;
    s32 *unk4;
} Node14;

typedef struct Inner {
    u8 pad0[0xA0];
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    f32 unkB8;
} Inner;

typedef struct Arg0 {
    u8 pad0[0xC];
    s32 unkC;
    void *unk10;
    u8 pad14[0x4];
    u8 *unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    f32 *unk28;
    u8 unk2C[0xC];
    u8 pad38[0x10];
    s32 unk48;
    u8 pad4C[0x8];
    s32 unk54;
    u8 pad58[0x8];
    s32 unk60;
    u8 pad64[0x8];
    s32 unk6C;
    u8 pad70[0x8];
    s32 unk78;
} Arg0;

void func_001A3788(Arg0 *arg0) {
    s32 i;
    s32 offC;
    s32 off4;
    s8 flags;
    f32 f22;
    f32 f21;
    s32 ctx;
    void *tmp;
    s32 idx;
    BitBuf bb;
    u8 local2C[12];
    f32 sp80[3];
    f32 spF0;
    s32 base;

    i = 0;
    if (arg0->unkC <= 0) goto end;

    f22 = 255.0f;
    f21 = 32700.0f;
    offC = 0;
    off4 = 0;

    while (i < arg0->unkC) {
        ctx = func_001E4280();
        if (func_001E3598(ctx, arg0->unk48 + off4) != 0) {
            {
                u8 *src = (u8 *)arg0->unk2C;
                u8 *dst = local2C;
                *(u32*)dst = *(u32*)src;
                *(u32*)(dst+4) = *(u32*)(src+4);
                *(u32*)(dst+8) = *(u32*)(src+8);
            }
            {
                s32 *basep;
                s32 word;
                s32 bit;
                bb.data[0]=local2C[0];bb.data[1]=local2C[1];bb.data[2]=local2C[2];bb.data[3]=local2C[3];
                bb.ptr = *(s32**)&local2C[4];
                bb.bit = *(s32*)&local2C[8];

                idx = i + bb.bit;
                basep = bb.ptr;
                word = idx;
                if (word < 0) word = idx + 31;
                word = word >> 5;
                basep = basep + word;
                bit = idx - (word << 5);
                bb.ptr = basep;
                if (bit < 0) {
                    bb.bit = bit + 32;
                    bb.ptr = basep - 1;
                } else {
                    bb.bit = bit;
                }
                {
                    s32 mask = 1 << bb.bit;
                    if (*(bb.ptr) & mask) goto skip_set;
                }
            }
            {
                u8 *src = (u8 *)arg0->unk2C;
                *(u32*)local2C = *(u32*)src;
                *(u32*)(local2C+4) = *(u32*)(src+4);
                *(u32*)(local2C+8) = *(u32*)(src+8);
            }
            {
                BitBuf bb2;
                s32 *basep;
                s32 word;
                s32 bit;
                bb2.data[0]=local2C[0];bb2.data[1]=local2C[1];bb2.data[2]=local2C[2];bb2.data[3]=local2C[3];
                bb2.ptr = *(s32**)&local2C[4];
                bb2.bit = *(s32*)&local2C[8];
                idx = i + bb2.bit;
                basep = bb2.ptr;
                word = idx;
                if (word < 0) word = idx + 31;
                word = word >> 5;
                basep = basep + word;
                bit = idx - (word << 5);
                bb2.ptr = basep;
                if (bit < 0) { bb2.bit = bit + 32; bb2.ptr = basep - 1; }
                else { bb2.bit = bit; }
                {
                    s32 mask = 1 << bb2.bit;
                    *bb2.ptr |= mask;
                }
            }
            ctx = func_001E4280();
            func_001E3EC0(ctx, arg0->unk60 + off4, arg0->unk20);
            ctx = func_001E4280();
            {
                f32 f20v = func_001E3610(ctx, arg0->unk54 + off4);
                ctx = func_001E4280();
                func_001E3E90(ctx, arg0->unk6C + off4, f20v);
            }
        }
skip_set:
        if ((u32)arg0->unk1C >= (u32)(0x13E7F0 - (arg0->unkC << 5))) {
            void *r = func_001A1650();
            *(u32*)((u8*)r + 8) = (u32)arg0->unk1C;
            arg0->unk20 = arg0->unk20 + 1;
            return;
        }

        ctx = func_001E4280();
        tmp = func_001E3820(ctx, arg0->unk78 + off4, &arg0->unk10);
        if (tmp == 0) goto next;
        {
            void *obj = *(void**)((u8*)tmp + 8);
            if (obj == 0) goto next;

            flags = 0;
            if (arg0->unk24 != 0) {
                f32 fv;
                u8 *b;
                fv = *(f32*)((u8*)obj + 0x94); spF0 = fv;
                b = arg0->unk18 + arg0->unk1C;
                b[0]=((u8*)&spF0)[0]; b[1]=((u8*)&spF0)[1]; b[2]=((u8*)&spF0)[2]; b[3]=((u8*)&spF0)[3];
                arg0->unk1C += 4;
                fv = *(f32*)((u8*)obj + 0x98); spF0 = fv;
                b = arg0->unk18 + arg0->unk1C;
                b[0]=((u8*)&spF0)[0]; b[1]=((u8*)&spF0)[1]; b[2]=((u8*)&spF0)[2]; b[3]=((u8*)&spF0)[3];
                arg0->unk1C += 4;
                fv = *(f32*)((u8*)obj + 0x9C); spF0 = fv;
                b = arg0->unk18 + arg0->unk1C;
                b[0]=((u8*)&spF0)[0]; b[1]=((u8*)&spF0)[1]; b[2]=((u8*)&spF0)[2]; b[3]=((u8*)&spF0)[3];
                arg0->unk1C += 4;
                fv = *(f32*)((u8*)obj + 0xA0); spF0 = fv;
                b = arg0->unk18 + arg0->unk1C;
                b[0]=((u8*)&spF0)[0]; b[1]=((u8*)&spF0)[1]; b[2]=((u8*)&spF0)[2]; b[3]=((u8*)&spF0)[3];
                arg0->unk1C += 4;
                fv = *(f32*)((u8*)obj + 0xA4); spF0 = fv;
                b = arg0->unk18 + arg0->unk1C;
                b[0]=((u8*)&spF0)[0]; b[1]=((u8*)&spF0)[1]; b[2]=((u8*)&spF0)[2]; b[3]=((u8*)&spF0)[3];
                arg0->unk1C += 4;
            }

            base = arg0->unk1C;
            {
                u8 *b = arg0->unk18 + base;
                b[0] = 0;
                arg0->unk1C = base + 1;
                b = arg0->unk18 + arg0->unk1C;
                b[0] = (s8)(s32)(*(f32*)((u8*)obj + 0x28) * f22);
                arg0->unk1C = base + 2;
                b = arg0->unk18 + arg0->unk1C;
                b[0] = (s8)(s32)(*(f32*)((u8*)obj + 0x24) * f22);
                arg0->unk1C = base + 3;
                b = arg0->unk18 + arg0->unk1C;
                b[0] = (s8)(s32)(*(f32*)((u8*)obj + 0x1C) * f22);
                arg0->unk1C = base + 4;
                b = arg0->unk18 + arg0->unk1C;
                *(s16*)b = (s16)(s32)(*(f32*)((u8*)obj + 0x20) * f21);
                arg0->unk1C = arg0->unk1C + 2;
            }

            flags = (s8)(
                (((*(s32*)((u8*)obj + 0x34) & 1) << 4)) |
                (((*(s32*)((u8*)obj + 0x2C) & 1) << 3)) |
                (((*(s32*)((u8*)obj + 0x30) & 1) << 2)) |
                (((*(s32*)((u8*)obj + 0x40) & 1) << 1)) |
                (((*(s32*)((u8*)obj + 0x48) & 1)))
            );

            {
                s32 t = func_0021F4B0();
                void *r2 = func_0021E9C0((void*)t, D_0040E690);
                if (r2 != 0) {
                    void *n4 = *(void**)((u8*)r2 + 4);
                    if (n4 != 0) {
                        Node14 *n14 = (Node14*)((u8*)n4 + 0x14);
                        void *entry;
                        void *entry2;
                        s32 count = (s32)((s32*)n14->unk4 - (s32*)n14->unk0);
                        if (i < count) entry = ((void**)n14->unk0)[i]; else entry = 0;
                        {
                            Inner *in = *(Inner**)((u8*)*(void**)((u8*)entry + 0xC) + 4);
                            f32 *p80 = (f32*)((u8*)in + 0xA0);
                            sp80[0] = p80[0]; sp80[1] = p80[1]; sp80[2] = p80[2];
                        }
                        count = (s32)((s32*)n14->unk4 - (s32*)n14->unk0);
                        if (i < count) entry2 = ((void**)n14->unk0)[i]; else entry2 = 0;

                        {
                            f32 *basep28 = (f32*)((u8*)arg0->unk28 + i*12);
                            f32 diff = sp80[0] - basep28[0];
                            f32 ad = diff < 0.0f ? -diff : diff;
                            if (ad < 1.0f) {
                                flags |= 0x20;
                                *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(diff * f21);
                                arg0->unk1C += 2;
                            } else {
                                u8 *b2 = arg0->unk18 + arg0->unk1C;
                                b2[0]=((u8*)&sp80[0])[0]; b2[1]=((u8*)&sp80[0])[1]; b2[2]=((u8*)&sp80[0])[2]; b2[3]=((u8*)&sp80[0])[3];
                                arg0->unk1C += 4;
                            }
                        }
                        {
                            f32 *basep28 = (f32*)((u8*)arg0->unk28 + i*12);
                            f32 diff = sp80[1] - basep28[1];
                            f32 ad = diff < 0.0f ? -diff : diff;
                            if (!(ad < 1.0f)) {
                                u8 *b2 = arg0->unk18 + arg0->unk1C;
                                b2[0]=((u8*)&sp80[1])[0]; b2[1]=((u8*)&sp80[1])[1]; b2[2]=((u8*)&sp80[1])[2]; b2[3]=((u8*)&sp80[1])[3];
                                arg0->unk1C += 4;
                            } else {
                                flags |= 0x40;
                                *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(diff * f21);
                                arg0->unk1C += 2;
                            }
                        }
                        {
                            f32 *basep28 = (f32*)((u8*)arg0->unk28 + i*12);
                            f32 diff = sp80[2] - basep28[2];
                            f32 ad = diff < 0.0f ? -diff : diff;
                            if (!(ad < 1.0f)) {
                                u8 *b2 = arg0->unk18 + arg0->unk1C;
                                b2[0]=((u8*)&sp80[2])[0]; b2[1]=((u8*)&sp80[2])[1]; b2[2]=((u8*)&sp80[2])[2]; b2[3]=((u8*)&sp80[2])[3];
                                arg0->unk1C += 4;
                            } else {
                                flags |= 0x80;
                                *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(diff * f21);
                                arg0->unk1C += 2;
                            }
                        }

                        {
                            f32 *dst28 = (f32*)((u8*)arg0->unk28 + offC);
                            dst28[0]=sp80[0]; dst28[1]=sp80[1]; dst28[2]=sp80[2];
                        }

                        {
                            Inner *in2 = *(Inner**)((u8*)*(void**)((u8*)entry2 + 0xC) + 4);
                            f32 *q = (f32*)((u8*)in2 + 0xAC);
                            *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(q[1] * f21);
                            arg0->unk1C += 2;
                            *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(q[2] * f21);
                            arg0->unk1C += 2;
                            *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(q[3] * f21);
                            arg0->unk1C += 2;
                            *(s16*)(arg0->unk18 + arg0->unk1C) = (s16)(s32)(q[0] * f21);
                            arg0->unk1C += 2;
                        }
                    }
                }
            }
            *(arg0->unk18 + base) = (u8)flags;
        }
next:
        i++;
        offC += 12;
        off4 += 4;
    }

end:
    arg0->unk24 = 0;
    arg0->unk20 = arg0->unk20 + 1;
}
