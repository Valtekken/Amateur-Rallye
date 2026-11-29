extern void **func_002DDA20(void);
extern void *func_00303038(void *, void *);
extern s32 func_00243260(s32, s32, s32, void *, void *, f32 *);
extern void func_002C6528(void **, void *, s32, void *);
extern s32 func_001DC160(void *, void *, void *);
extern void func_001DC2A8(void *, void *, void *);
extern void func_001CA568(void *, void *, void *);
extern void func_001CB258(void *, f32 *);
extern s32 func_002EA048(void *, f32 *, f32 *, f32 *, void *);
extern s32 func_002EA308(void *, f32 *, f32 *, f32 *, void *);
extern f32 func_003F3E80(f32);

typedef struct { void *unk0; s32 unk4; } Ent_E9820;
typedef struct { u8 pad0[0x14]; Ent_E9820 *unk14; void *unk18; s32 unk20; } Hdr_E9820;
typedef struct { void *unk0; u8 p4[0x20]; s32 unk24; s32 unk28; s32 unk30; u8 p34[0x18]; f32 unk4C; f32 unk50[3]; } Nod_E9820;
typedef struct { u8 p0[4]; f32 f4,f8,fC,f10; s32 i14; f32 f18,f1C,f20,f24,f28,f2C,f30; s32 i34; } Ths_E9820;
typedef struct { u8 p[0x50]; void *unk50; } A3_E9820;

void func_002E9820(Ths_E9820 *ths, void *arg1, void *arg2, void *arg3) {
    Nod_E9820 *var_19 = NULL;
    Hdr_E9820 *hdr;
    A3_E9820 *a3;
    void *v50;
    s32 need;
    Ent_E9820 *base;
    void *end;
    s32 cap;
    Ent_E9820 *entry;
    s32 need2;
    s32 cap2;
    u8 *p3;
    f32 sp10=0, sp14=0, sp18=0;

    hdr = *func_002DDA20();
    a3 = (A3_E9820 *)arg3;
    v50 = a3->unk50;
    need = *(s32 *)((u8 *)v50 + 0xC);
    if (need != 0) {
        base = hdr->unk14;
        end = hdr->unk18;
        cap = (s32)((u8 *)end - (u8 *)base) >> 3;
        if (need < cap) {
            entry = &base[need];
            if (entry->unk4 != hdr->unk20) {
                entry->unk0 = func_00303038(hdr, (u8 *)v50 + 0xC);
                entry->unk4 = hdr->unk20;
            }
            var_19 = entry->unk0;
        } else {
            need2 = (need + 0x20) & ~0x1F;
            cap2 = (s32)((u8 *)end - (u8 *)base) >> 3;
            if (need2 >= (u32)cap2) {
                func_002C6528(&hdr->unk14, end, need2 - cap2, (void *)0);
                base = hdr->unk14;
                end = hdr->unk18;
            } else {
                p3 = (u8 *)base + need2 * 8;
                while ((u32)p3 < (u32)end) p3 += 8;
                p3 += 8;
                hdr->unk18 = (void *)((u8 *)end - need2);
                end = hdr->unk18;
            }
            entry = &base[need];
            if (entry->unk4 != hdr->unk20) {
                entry->unk0 = func_00303038(hdr, (u8 *)v50 + 0xC);
                entry->unk4 = hdr->unk20;
            }
            var_19 = entry->unk0;
        }
    }
    if (var_19 == NULL) return;
    if (var_19->unk30 != 0) {
        if (func_00243260(var_19->unk30, 0, 1, arg1, arg2, &sp10) != 0) {
            f32 f0, f1, f2, d;
            f0 = ((f32 *)arg1)[0] - sp10;
            f2 = ((f32 *)arg1)[1] - sp14;
            f1 = ((f32 *)arg1)[2] - sp18;
            d = f0*f0 + f2*f2 + f1*f1;
            if (ths->i14 != 0) {
                if (d < ths->f10) {
                    ths->f4 = sp10; ths->f8 = sp14; ths->fC = sp18;
                    ths->f10 = d; ths->i14 = 1;
                    ths->f1C = sp18; ths->f20 = 0; ths->f24 = 0;
                    ths->i34 = 1;
                }
            } else {
                ths->f4 = sp10; ths->f8 = sp14; ths->fC = sp18;
                ths->f10 = d; ths->i14 = 1;
                ths->f1C = sp18; ths->f20 = 0; ths->f24 = 0;
                ths->i34 = 1;
            }
        }
    } else if (var_19->unk24 || var_19->unk28) {
        f32 sp30[3], sp60[3], spC0[3], spA0[3];
        f32 *B;
        f32 t1, t2, t3, d2, v0, inv;
        f32 *spC0p;
        s32 r;
        f32 t4, d3, d4, d5, d6, e1, e2, e3;
        f32 u28, *v28, m, *v1c, invm;

        func_001DC2A8(sp30, arg1, arg2);
        func_001CA568((u8 *)v50 + 0x20, &var_19->unk50[0], sp60);
        if (func_001DC160((u8 *)v50 + 0x20, &var_19->unk50[0], sp30) != 0) {
            spA0[0] = ((f32 *)arg1)[0]; spA0[1] = ((f32 *)arg1)[1]; spA0[2] = ((f32 *)arg1)[2];
            func_001CB258((u8 *)v50 + 0x20, sp60);
            func_001CA568(sp60, spA0, spA0);
            B = spC0;
            t1 = spA0[0] - sp10; t2 = spA0[1] - sp14; t3 = spA0[2] - sp18;
            d2 = t1*t1 + t2*t2 + t3*t3;
            B[0] = t1; B[1] = t2; B[2] = t3;
            if (d2 <= 1.1920929e-7f) { B[0]=0; B[1]=0; B[2]=0; }
            else {
                v0 = d2;
                if (!(v0==v0)) v0 = func_003F3E80(d2);
                inv = 1.0f / v0;
                B[0]*=inv; B[1]*=inv; B[2]*=inv;
            }
            r = 0;
            if (var_19->unk24) { r = func_002EA048(ths, &sp10, spA0, B, var_19); }
            else if (var_19->unk28) { r = func_002EA308(ths, &sp10, spA0, B, var_19); }
            if (r != 0) {
                t4 = ths->f18;
                spC0[0] = sp10 + t4*B[0]; spC0[1] = sp14 + t4*B[1]; spC0[2] = sp18 + t4*B[2];
                func_001CA568((u8 *)v50 + 0x20, spC0, spC0);
                d3 = ((f32 *)arg1)[0] - spC0[0];
                d4 = ((f32 *)arg1)[1] - spC0[1];
                d5 = ((f32 *)arg1)[2] - spC0[2];
                d6 = d3*d3 + d4*d4 + d5*d5;
                e1 = ((f32 *)arg1)[0] - ((f32 *)arg2)[0];
                e2 = ((f32 *)arg1)[1] - ((f32 *)arg2)[1];
                e3 = ((f32 *)arg1)[2] - ((f32 *)arg2)[2];
                if (!((e1*e1 + e2*e2 + e3*e3) < d6)) {
                    if (ths->i14 == 0) {
                        ths->f4 = spC0[0]; ths->f8 = spC0[1]; ths->fC = spC0[2];
                        ths->f10 = d6; ths->i14 = 1;
                        u28 = ths->f28; v28 = &ths->f28;
                        m = u28*u28 + v28[1]*v28[1] + v28[2]*v28[2];
                        v1c = &ths->f1C;
                        if (m <= 1.1920929e-7f) { v1c[0]=0; v1c[1]=0; v1c[2]=0; }
                        else {
                            if (!(m==m)) m = func_003F3E80(m);
                            invm = 1.0f / m;
                            v1c[0] = u28*invm; v1c[1] = v28[1]*invm; v1c[2] = v28[2]*invm;
                        }
                    } else if (d6 < ths->f10) {
                        ths->f4 = spC0[0]; ths->f8 = spC0[1]; ths->fC = spC0[2];
                        ths->f10 = d6;
                        u28 = ths->f28; v28 = &ths->f28;
                        m = u28*u28 + v28[1]*v28[1] + v28[2]*v28[2];
                        v1c = &ths->f1C;
                        if (!(m <= 1.1920929e-7f)) {
                            if (!(m==m)) m = func_003F3E80(m);
                            invm = 1.0f / m;
                            v1c[0] = u28*invm; v1c[1] = v28[1]*invm; v1c[2] = v28[2]*invm;
                        } else { v1c[0]=0; v1c[1]=0; v1c[2]=0; }
                    }
                }
            }
        }
    }
}
