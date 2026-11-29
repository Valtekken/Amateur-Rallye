typedef struct { f32 x, y, z; } V3;
typedef struct { char pad[0xB0]; f32 unkB0; char pad2[0x28]; f32 unkDC; } P;
typedef struct { char pad[0x30]; f32 unk30, unk34, unk38; s32 unk3C; } Inf;

extern void *func_00168378(void *);
extern void func_001683F8(f32 *, void *);
extern void func_00168448(f32 *, void *);
extern f32 func_00168520(void *);
extern void func_00167CA8(f32 *, void *, f32 *);
extern void func_001683A8(f32 *, void *);
extern f32 sqrtf(f32);
extern f32 fabsf(f32);

void *func_001685F0(V3 *out, P *p) {
    f32 sp[0x20];
    f32 len2, len, inv, delta, scale, f21, f22, f23;
    s32 flag = 0;
    Inf *r;

    f23 = ((Inf *)func_00168378(p))->unk30;
    f22 = ((Inf *)func_00168378(p))->unk34;
    f21 = p->unkDC;
    func_001683F8(sp, p);
    func_00168448(&sp[4], p);

    sp[8] = -sp[6];
    sp[9] = sp[5];
    sp[10] = sp[4];
    len2 = sp[8] * sp[8] + sp[9] * sp[9] + sp[10] * sp[10];
    if (len2 <= 1.1920929e-7f) {
        sp[8] = 0.0f; sp[9] = 0.0f; sp[10] = 0.0f;
    } else {
        len = sqrtf(len2);
        inv = 1.0f / len;
        sp[8] *= inv;
        sp[10] *= inv;
        sp[9] *= inv;
    }

    delta = func_00168520(p) * 0.5f;
    delta = delta - delta * 0.02f;
    sp[12] = sp[0] + sp[4] * delta;
    sp[13] = sp[1] + sp[5] * delta;
    sp[14] = sp[2] + sp[6] * delta;
    sp[20] = sp[8] * p->unkDC;
    sp[21] = sp[9] * p->unkDC;
    sp[22] = sp[10] * p->unkDC;
    sp[16] = sp[12] + sp[20];
    sp[17] = sp[13] + sp[21];
    sp[18] = sp[14] + sp[22];

    func_00167CA8(&sp[20], p, &sp[12]);
    func_00167CA8(&sp[24], p, &sp[16]);
    func_001683A8(&sp[28], p);
    if (sp[28] * sp[28] + sp[29] * sp[29] + sp[30] * sp[30] < 100.0f ||
        sp[20] * sp[24] + sp[21] * sp[25] + sp[22] * sp[26] < 0.35f) flag = 1;

    scale = -f21;
    if (!flag) {
        r = (Inf *)func_00168378(p);
        if (!(fabsf(p->unkB0) < r->unk38)) {
            r = (Inf *)func_00168378(p);
            if (r->unk3C != 0) f22 = -f22;
            scale = f23 * f22;
            if (p->unkB0 >= 0.0f) f21 = f21 + scale;
            else f21 = f21 - scale;
            goto done;
        }
    }
    scale = scale * 0.01f;
    f21 = f21 + scale;
done:
    func_0015ACE0(f21, -f23, f23);
    p->unkDC = scale;
    out->x = sp[12] + sp[8] * scale;
    out->y = sp[13] + sp[9] * scale;
    out->z = sp[14] + sp[10] * scale;
    return out;
}
