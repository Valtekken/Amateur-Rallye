extern s32 func_001FDE60(void);
extern void *func_001FDBA8(s32, void *);
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, void *);
extern s32 func_001E3650(s32, s32);
extern s32 func_001A5698(void *, s32, s32, void *);
extern void **func_002015D8(void);
extern f32 func_003F3E80(void *, s32, s32, f32);
extern void *func_001E3820(s32, s32, void *);
extern s32 func_001E3EC0(s32, s32, s32);

typedef struct { s32 unk0, unk4; } Temp2;
typedef struct { u8 pad[0x40]; f32 unk_40, unk_44, unk_48; } Elem;
typedef struct { u8 pad[0xE0]; f32 unk_e0, unk_e4, unk_e8; u8 pad_ec[4]; f32 unk_f0, unk_f4, unk_f8; } Unk8b;
typedef struct { Unk8b *unk_08; } E3820Ret2;
typedef struct { s32 unk_48; f32 unk_50, unk_54, unk_58; f32 unk_60, unk_64, unk_68; f32 unk_70, unk_74, unk_78, unk_7c; f32 unk_80, unk_84, unk_88, unk_8c; } Unk8;
typedef struct { Unk8 *unk_08; } E3820Ret;

typedef struct DispVt DispVt;
typedef struct { DispVt *vt; } DispObj;
struct DispVt {
    u8 pad[0x20];
    u16 off20; u8 pad22[2];
    void *(*f24)(void *);
    u16 off28; u8 pad2a[2];
    void (*f2c)(void *);
    u8 pad30[8];
    u16 off38; u8 pad3a[2];
    s32 (*f38)(void *);
    u16 off40; u8 pad42[2];
    void (*f44)(void *);
    u16 off48; u8 pad4a[2];
    void (*f4c)(void *);
};

void func_001A5028(void *arg0, s32 arg1, s32 arg2)
{
    volatile char pad[0x10];
    f32 sp00, sp04, sp08;
    f32 sp10, sp14, sp18;
    f32 sp20, sp24, sp28;
    f32 sp30, sp34, sp38;
    f32 sp40, sp44, sp48;
    f32 sp50, sp54, sp58;
    s32 temp_5, temp_17, temp_2_3;
    Temp2 *temp_2;
    void *s3;
    Elem *elem, *prv, *nxt;
    void *r;
    f32 inv, sum;
    DispObj *dobj;

    if (arg2 == 0) {
        r = func_001E3820(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x20)) + arg1 * 4, (u8 *)arg0 + 0x70);
        if (r != 0) {
            ((E3820Ret *)r)->unk_08->unk_48 = 0;
        }
        return;
    }

    temp_2 = (Temp2 *)func_001FDBA8(func_001FDE60(), (u8 *)arg0 + 0x64);
    if (temp_2 == 0) return;
    s3 = (void *)(u32)func_0021E9C0(func_0021F4B0(), (u8 *)arg0 + 0x68);
    if (s3 == 0) return;

    temp_5 = arg1 * 4;
    temp_17 = (s32)((u32)(temp_2->unk4 - temp_2->unk0) * 0xCCCCCCCDu) >> 4;
    temp_2_3 = func_001A5698(arg0, arg1, func_001E3650(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x2C)) + temp_5), temp_2);

    elem = (Elem *)((u8 *)(u32)temp_2->unk0 + temp_2_3 * 0x50);
    sp00 = elem->unk_40;
    sp04 = elem->unk_44;
    sp08 = elem->unk_48;
    sp10 = 1.0f;
    sp14 = 0.0f;
    sp18 = 0.0f;
    sp20 = 0.0f;
    sp24 = 1.0f;

    if (temp_17 >= 2) {
        sp28 = 0.0f;
        if (temp_2_3 != temp_17 - 1) {
            nxt = (Elem *)((u8 *)(u32)temp_2->unk0 + (temp_2_3 + 1) * 0x50);
            sp10 = nxt->unk_40 - sp00;
            sp18 = nxt->unk_48 - sp08;
            sp14 = nxt->unk_44 - sp04;
        } else if (temp_2_3 > 0) {
            prv = (Elem *)((u8 *)(u32)temp_2->unk0 + (temp_17 - 2) * 0x50);
            sp10 = sp00 - prv->unk_40;
            sp18 = sp08 - prv->unk_48;
            sp14 = sp04 - prv->unk_44;
        }
        sum = sp10 * sp10 + sp14 * sp14 + sp18 * sp18;
        if (sum > 1.1920929e-7f) {
            if (sp18 != sp18) {
                func_003F3E80(0, 0, 0, 0);
            }
            inv = 1.0f / (sp18 * sp18);
            sp10 = sp10 * inv;
            sp18 = sp18 * inv;
            sp14 = sp14 * inv;
        } else {
            sp10 = 0.0f; sp14 = 0.0f; sp18 = 0.0f;
        }
    } else {
        {
            E3820Ret2 *er2 = (E3820Ret2 *)func_001E3820(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x1C)) + temp_5, (u8 *)arg0 + 0x6C);
            Unk8b *u8b = er2->unk_08;
            sp00 = u8b->unk_f0;
            sp04 = u8b->unk_f4;
            sp08 = u8b->unk_f8;
        }
        {
            E3820Ret2 *er2 = (E3820Ret2 *)func_001E3820(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x1C)) + temp_5, (u8 *)arg0 + 0x6C);
            Unk8b *u8b = er2->unk_08;
            sp10 = u8b->unk_e0;
            sp14 = u8b->unk_e4;
            sp18 = u8b->unk_e8;
        }
    }

    sp30 = sp00;
    sp34 = sp04 + 3.0f;
    sp38 = sp08;
    sp40 = sp00;
    sp44 = sp04 - 3.0f;
    sp48 = sp08;

    dobj = (DispObj *)*func_002015D8();
    dobj->vt->f44((void *)((u8 *)dobj + dobj->vt->off40));
    dobj->vt->f4c((void *)((u8 *)dobj + dobj->vt->off48));
    if (dobj->vt->f38((void *)((u8 *)dobj + dobj->vt->off38)) != 0) {
        E3820Ret *er = (E3820Ret *)func_001E3820(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x20)) + temp_5, (u8 *)arg0 + 0x70);
        Unk8 *u8 = er->unk_08;
        sp00 = u8->unk_50;
        sp04 = u8->unk_54 + 0.8f;
        sp08 = u8->unk_58;
        sp20 = u8->unk_60;
        sp24 = u8->unk_64;
        sp28 = u8->unk_68;
    }

    sp50 = sp14 * sp28 - sp18 * sp24;
    sp54 = sp18 * sp20 - sp10 * sp28;
    sp58 = sp10 * sp24 - sp14 * sp20;

    r = func_001E3820(func_001E4280(), (*(s32 *)((u8 *)arg0 + 0x20)) + temp_5, (u8 *)arg0 + 0x70);
    if (r != 0) {
        E3820Ret *er = (E3820Ret *)r;
        er->unk_08->unk_48 = 1;
        er->unk_08->unk_50 = sp50;
        er->unk_08->unk_54 = sp54;
        er->unk_08->unk_58 = sp58;
        er->unk_08->unk_80 = sp00;
        er->unk_08->unk_84 = sp04;
        er->unk_08->unk_88 = sp08;
        er->unk_08->unk_8c = 1.0f;
        {
            s32 base = (*(s32 *)((u8 *)arg0 + 0x3C)) + temp_5;
            s32 v = func_001E3650(func_001E4280(), base) + 1;
            func_001E3EC0(func_001E4280(), base, v);
        }
    }

    {
        s32 *p = (s32 *)((u8 *)arg0 + (*(s32 *)((u8 *)arg0 + 0x58)) + temp_5);
        *p = 0;
        p = (s32 *)((u8 *)arg0 + (*(s32 *)((u8 *)arg0 + 0x60)) + temp_5);
        *p = 0;
    }
}
