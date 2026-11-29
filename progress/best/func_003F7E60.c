extern s32 func_003F74F8(void *);
extern void func_003F7820(void *);
extern void func_003F79D0(void *, void *, u16, void *);
extern s32 func_003F82F0(void *, s16, void *);
extern void func_003F8488(void *);
extern s32 func_003F9CB8(void *);
extern s32 func_003FA4F8(s32, s32, s32);
extern s32 *D_004404DC;

typedef struct F {
    u8 *unk0; u32 unk4; s32 unk8; u16 unkC; s16 unkE; u8 *unk10; s32 unk14; s32 unk18;
    void *unk1C; s32 unk20; s32 unk24; s32 (*unk28)(void *, s32, s32); s32 unk2C; void *unk30;
    s32 unk34; s32 unk38; u32 unk3C; u8 pad40[0xC]; s32 unk4C; s32 unk50; s32 *unk54;
} F;

s32 func_003F7E60(F *f, s32 off, s32 whence) {
    s32 *err = f->unk54; s32 which = whence; s32 pos = off; s32 adjusted = 0;
    s32 cur = 0, tmp = 0, t2 = 0, base = 0, avail = 0; u16 fl;
    s32 (*readfn)(void *, s32, s32); u8 spbuf[16];

    if (err == 0) { err = D_004404DC; f->unk54 = err; }
    if (err[0x38/4] == 0) { func_003F7820(err); err = f->unk54; }
    if ((f->unkC & 0x108) == 0x108) func_003F74F8(f);
    readfn = f->unk28;
    if (readfn == 0) { err[0] = 0x1D; return -1; }

    if (which != 1) {
        if (which < 2) { err[0] = 0x16; if (which != 0) return -1; }
        else { err[0] = 0x16; if (which != 2) return -1; }
    } else {
        func_003F74F8(f);
        if (f->unkC & 0x1000) cur = f->unk50;
        else { cur = readfn(f->unk1C, 0, 1); if (cur == -1) return -1; }
        if (f->unkC & 4) { cur -= f->unk4; if (f->unk30 != 0) cur -= f->unk3C; }
        else if (f->unkC & 8) { tmp = (s32)f->unk0; if (tmp != 0) cur += tmp - (s32)f->unk10; }
        pos += cur; which = 0; adjusted = 1;
    }

    if (f->unk10 == 0) func_003F8488(f);
    fl = f->unkC;
    if (!(fl & 0x81A)) {
        if (!(fl & 0x400)) {
            u16 nv = fl | 0x800;
            if (readfn == (s32(*)(void*,s32,s32))func_003FA4F8) {
                s16 e = f->unkE;
                if (e >= 0) {
                    if (func_003F82F0(err, e, spbuf) == 0) {
                        if ((*(u32 *)(spbuf + 4) & 0xF000) == 0x8000) { f->unk4C = 0x400; f->unkC |= 0x400; goto after; }
                    }
                    nv = f->unkC | 0x800;
                }
            }
            f->unkC = nv;
        after: ;
        } else {
            s32 seekpos;
            if (which != 0) { if (func_003F82F0(err, f->unkE, spbuf) != 0) goto fallback; seekpos = *(s32 *)(spbuf + 0x10) + pos; }
            else seekpos = pos;
            {
                s32 s;
                if (adjusted == 0) {
                    if (f->unkC & 0x1000) s = f->unk50;
                    else { s = readfn(f->unk1C, 0, 1); if (s == -1) goto fallback; }
                    cur = s - f->unk4; if (f->unk30 != 0) cur -= f->unk3C;
                }
                if (f->unk30 != 0) { base = f->unk38 - (s32)f->unk10; avail = base + f->unk3C; cur = (cur + f->unk4) - (u32)base; }
                else { base = (s32)f->unk0 - (s32)f->unk10; avail = base + f->unk4; cur -= (u32)base; }
                if (!(f->unkC & 0x2000) && seekpos >= cur && seekpos < cur + (s32)(u32)avail) {
                    s32 d = seekpos - cur; f->unk4 = avail - d; f->unk0 = f->unk10 + d;
                    if (f->unk30 != 0) { if (f->unk30 != (void *)((u8 *)f + 0x40)) func_003F79D0(f->unk54, f->unk30, f->unkC, f->unk10); f->unk30 = 0; }
                    f->unkC &= 0xFFDF; return 0;
                }
                tmp = (-f->unk4C) & seekpos;
                if (readfn(f->unk1C, tmp, 0) != -1) {
                    f->unk4 = 0;
                    if (f->unk30 != 0) { if (f->unk30 != (void *)((u8 *)f + 0x40)) func_003F79D0(f->unk54, f->unk30, f->unkC, f->unk10); f->unk30 = 0; }
                    t2 = seekpos - tmp; f->unkC &= 0xFFDF;
                    if (t2 != 0) { if (func_003F9CB8(f) == 0) { u32 u = f->unk4; if (u >= (u32)t2) { f->unk4 = u - t2; f->unk0 = f->unk0 + t2; goto ok; } } goto fallback; }
                ok: return 0;
                }
                goto fallback;
            }
        }
    }
fallback:
    if (func_003F74F8(f) != 0) return -1;
    if (readfn(f->unk1C, pos, which) == -1) return -1;
    if (f->unk30 != 0) { if (f->unk30 != (void *)((u8 *)f + 0x40)) func_003F79D0(f->unk54, f->unk30, f->unkC, f->unk10); f->unk30 = 0; }
    f->unk4 = 0; f->unkC &= 0xFFDF; f->unk0 = f->unk10; return 0;
}
