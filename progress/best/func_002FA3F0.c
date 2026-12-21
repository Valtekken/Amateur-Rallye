typedef struct Vtbl_2FA3F0 Vtbl_2FA3F0;
typedef struct Ref_2FA3F0 { s32 rc; Vtbl_2FA3F0 *vt; } Ref_2FA3F0;
struct Vtbl_2FA3F0 { u8 pad[8]; s16 off; void (*dtor)(void *, s32, Ref_2FA3F0 *, s32); };
typedef struct { Ref_2FA3F0 *ref; u8 name[0x100]; s32 f[10]; } Rec;
typedef struct {
    s32 *ids; s32 unk4, unk8; s32 *inv; s32 unk10, unk14;
    s32 *slots_begin, *slots_end, *slots_cap;
    Rec *recs; s32 unk28, unk2C; s32 count; s32 unk34, unk38;
    u8 *unk3C; s32 *tex_begin, *tex_end, *tex_cap;
} Mgr;
typedef struct {
    s32 *vbegin; s32 *vend; s32 vcap;
    u8 pad[0x14];
    Rec empty;
    s32 pad2, sp150, sp154;
} Frame;

extern void func_002F96D8(void *, s32);
extern void func_00152720(void *, void *, void *);
extern void func_002B2028(void *);
extern char D_004844C0[6];
extern void *D_0040E618[];

static inline void decref(Ref_2FA3F0 *r, s32 z) {
    s32 n = r->rc - 1;
    r->rc = n;
    if (n == 0) {
        Vtbl_2FA3F0 *vt = r->vt;
        vt->dtor((u8 *)r + vt->off, 3, r, z);
    }
}

static inline void copybytes(u8 *d, u8 *s) {
    s32 k = 255;
    do { *d++ = *s++; } while (--k != -1);
}

void func_002FA3F0(void *arg0) {
    Frame f;
    Mgr *m = (Mgr *)arg0;
    s32 i;
    s32 j;
    s32 last, id, invidx, oldlast;
    Rec *src, *dst;
    s32 **send;
    Ref_2FA3F0 *rf, *rs;
    s32 *endp, *beginp;
    s32 delta;
    s32 *tex;

    func_002F96D8(arg0, *(s32 *)(m->unk3C + 0x1C218));

    tex = (s32 *)((u8 *)m + 0x40);
    endp = (s32 *)tex[1];
    beginp = (s32 *)tex[0];
    delta = (s32)endp - (s32)beginp;
    if ((u32)beginp < (u32)endp) {
        s32 *q = beginp + 4;
        while ((u32)q < (u32)endp) q += 4;
    }
    i = 0;
    tex[1] = (s32)((u8 *)endp - delta);

    f.vbegin = 0;
    f.vend = 0;
    f.vcap = 0;
    if (m->count > 0) {
        s32 idx;
        idx = 0;
        do {
            Rec *r = (Rec *)((u8 *)m->recs + idx);
            if (r->f[9] == 0 && r->f[7] == 0) {
                s32 vv = m->inv[i];
                f.sp150 = vv;
                if (f.vend != (s32 *)f.vcap) {
                    if (f.vend != 0) *f.vend = vv;
                    f.vend++;
                } else {
                    func_00152720(&f, f.vend, &f.sp150);
                }
            }
            i++;
            idx += 0x12C;
        } while (i < m->count);
    }

    while (f.vbegin != f.vend) {
        s32 *vendp;
        vendp = f.vend - 1;
        id = *vendp;
        f.vend = vendp;
        invidx = m->ids[id];
        last = m->count - 1;
        f.sp154 = id;
        m->count = last;
        if (invidx != last) {
            oldlast = m->inv[last];
            src = (Rec *)((u8 *)m->recs + last * 0x12C);
            dst = (Rec *)((u8 *)m->recs + invidx * 0x12C);
            rf = dst->ref; rs = src->ref;
            if (rf != rs) {
                if (rf != 0) decref(rf, last * 0x12C);
                dst->ref = rs;
                if (rs != 0) rs->rc++;
            }
            copybytes(dst->name, src->name);
            dst->f[0]=src->f[0]; dst->f[1]=src->f[1];
            dst->f[2]=src->f[2]; dst->f[3]=src->f[3];
            dst->f[4]=src->f[4]; dst->f[5]=src->f[5];
            dst->f[6]=src->f[6]; dst->f[7]=src->f[7];
            dst->f[8]=src->f[8]; dst->f[9]=src->f[9];
            m->ids[oldlast] = invidx;
            m->inv[invidx] = oldlast;
        }
        f.empty.ref = 0;
        f.empty.f[0]=0; f.empty.f[1]=0; f.empty.f[2]=0;
        f.empty.f[3]=0; f.empty.f[4]=0; f.empty.f[5]=1;
        f.empty.f[6]=1; f.empty.f[7]=0; f.empty.f[8]=0;
        f.empty.f[9]=1;
        *(u32 *)f.empty.name = *(u32 *)D_004844C0;
        *(u16 *)(f.empty.name + 4) = *(u16 *)(D_004844C0 + 4);
        dst = (Rec *)((u8 *)m->recs + m->count * 0x12C);
        rf = dst->ref; rs = f.empty.ref;
        if (rf != rs) {
            if (rf != 0) decref(rf, 0);
            dst->ref = rs;
            if (rs != 0) rs->rc++;
        }
        copybytes(dst->name, f.empty.name);
        dst->f[0]=f.empty.f[0]; dst->f[1]=f.empty.f[1];
        dst->f[2]=f.empty.f[2]; dst->f[3]=f.empty.f[3];
        dst->f[4]=f.empty.f[4]; dst->f[5]=f.empty.f[5];
        dst->f[6]=f.empty.f[6]; dst->f[7]=f.empty.f[7];
        dst->f[8]=f.empty.f[8]; dst->f[9]=f.empty.f[9];
        if (f.empty.ref != 0) decref(f.empty.ref, 0);
        send = (s32 **)((u8 *)m + 0x1C);
        if (*send == (s32 *)((u8 *)m + 0x20)) {
            func_00152720((u8 *)m + 0x18, *send, &f.sp154);
        } else {
            if (*send != 0) **send = f.sp154;
            *send = *send + 1;
        }
    }

    j = ((s32)f.vcap - (s32)f.vbegin) >> 2;
    if (j != 0) {
        if ((j << 2) != 0) func_002B2028(f.vbegin);
        else {
            *f.vbegin = (s32)D_0040E618[-1];
            D_0040E618[-1] = f.vbegin;
        }
    }
}
