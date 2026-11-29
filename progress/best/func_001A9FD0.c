typedef struct { f32 x, y, z; } V3;
typedef struct {
    char p0[0x38]; f32 unk38;
    char p1[0x14]; f32 unk50;
    char p2[0x5C]; f32 vB0[3];
    f32 vBC[3];
    char p3[0x18]; f32 vE0[3];
    char p4[0x24]; f32 *ptr110[3];
    f32 unk11C;
    char p6[0x4]; f32 unk124;
    s32 unk128, unk12C;
} Obj;

extern f32 func_0015ACB0(void);
extern void func_001CA568(f32 *, void *, void *);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 sqrtf(f32);

V3 *func_001A9FD0(V3 *out, Obj *p, V3 *dir) {
    f32 sp[0x1C];
    f32 t0, t1, t2, len, f20, f21, r, d, a, b, c;
    f32 a2, b2, c2, sab, sbb, scc, pcd, pad, pca, pbd, pcb, pba;
    f32 sumab, sumac, sumbc, m40, m30, m44, m20, m34, m48, m24, m28, m38;
    f32 *ptr, *vb0, *ve0;
    V3 *vbc;

    sp[0] = 0.0f;
    sp[1] = 1.0f;
    sp[2] = 0.0f;
    if (p->unk128 == 1) {
        ve0 = p->vE0;
        vb0 = p->vB0;
        t0 = ve0[0] - vb0[0];
        t2 = ve0[1] - vb0[1];
        t1 = ve0[2] - vb0[2];
        len = sqrtf(t0 * t0 + t2 * t2 + t1 * t1);

        f21 = 0.0f;
        if (0.0f < p->unk38) {
            f21 = (len * 30.0f) / p->unk38;
        }

        vbc = p->vBC;
        f20 = (1.0f - (dir->x * vbc->x + dir->y * vbc->y + dir->z * vbc->z)) * 0.5f;
        r = func_0015ACB0();
        f20 = f20 * f21 * p->unk50 * r;
        if (0.0f < dir->x * (-vbc->z) + dir->y * vbc->y + dir->z * vbc->x) {
            f20 = -(f20 * 5000.0f);
        }

        ptr = p->ptr110[p->unk12C];
        p->unk11C = (p->unk11C - (*ptr / p->unk124)) + (f20 / p->unk124);
        *ptr = f20;

        f20 = p->unk11C * 0.5f;
        r = func_003F3140(f20);
        a = r * dir->x;
        b = r * dir->y;
        c = r * dir->z;
        d = func_003F2F50(f20);
        sp[22] = 0.0f;
        sp[23] = 1.0f;
        sp[24] = a;
        sp[25] = b;
        sp[26] = c;
        sp[27] = d;
        sp[11] = 0.0f;
        sp[15] = 0.0f;
        sp[19] = 0.0f;
        sp[20] = 0.0f;
        sp[21] = 0.0f;

        a2 = a + a;
        b2 = b + b;
        c2 = c + c;
        sab = a2 * a;
        sbb = b2 * b;
        scc = c2 * c;
        pcd = c2 * d;
        pad = a2 * d;
        pca = c2 * a;
        pbd = b2 * d;
        pcb = c2 * b;
        pba = b2 * a;
        sumab = sab + sbb;
        sumac = sab + scc;
        sumbc = sbb + scc;
        m40 = pca - pbd;
        m30 = pba + pcd;
        m44 = pcb + pad;
        m20 = 1.0f - sumbc;
        sp[16] = m40;
        m34 = 1.0f - sumac;
        sp[12] = m30;
        m48 = 1.0f - sumab;
        sp[17] = m44;
        m24 = pba - pcd;
        sp[8] = m20;
        m28 = pca + pbd;
        sp[13] = m34;
        m38 = pcb - pad;
        sp[18] = m48;
        sp[9] = m24;
        sp[10] = m28;
        sp[14] = m38;
        func_001CA568(&sp[8], sp, sp);
    }
    out->x = sp[0];
    out->y = sp[1];
    out->z = sp[2];
    return out;
}
