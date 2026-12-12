typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad00[0x18];
    void *p18;
    u8 pad1C[0x28 - 0x1C];
    f32 f28;
    f32 f2C;
    u8 pad30[0x58 - 0x30];
    f32 f58;
    u8 pad5C[0x68 - 0x5C];
    f32 f68;
    f32 f6C;
    f32 f70;
    f32 f74;
    f32 f78;
    f32 f7C;
    u8 pad80[0xD8 - 0x80];
    Vec3 vD8;
    u8 padE4[0xEC - 0xE4];
    f32 fEC;
    f32 fF0;
    u8 padF4[0xFC - 0xF4];
    f32 fFC;
} SA;

typedef struct {
    u8 pad00[0x58];
    f32 f58;
    u8 pad5C[0xEC - 0x5C];
    f32 fEC;
    f32 fF0;
} SB;

typedef struct {
    u8 pad00[0x1C];
    f32 f1C;
    u8 pad20[0xE0 - 0x20];
    f32 fE0;
    f32 fE4;
    f32 fE8;
} SQ;

void func_0017BFC8(SA *a, SB *b) {
    f32 f8, f10, f0, f1, f2, f3, f4, f5;
    f32 ax = a->f58;
    f32 ay = a->fEC;
    f32 az = a->fF0;
    f32 bz = b->fF0;
    f32 by = b->fEC;
    f32 bx = b->f58;
    SQ *q = *(SQ **)((char *)*(void **)((char *)a->p18 + 0xC) + 4);
    f32 q1c = q->f1C;
    f32 *p = &q->fE0;

    if (ay < -ax) {
        if (by < -bx) {
            f8 = 0.0f;
            f10 = p[1];
            goto L114;
        }
    }
    if (-ax <= ay) {
        goto L80;
    }
    if (-bx <= by) {
        goto L80;
    }
    goto L0BC;
L80:
    f0 = a->f68 * (a->f6C * a->f6C) * ay
       + a->f28 * q1c * a->f6C * p[1]
       + a->f70 * (a->f74 * a->f74) * az
       + a->f78 * (ay - by)
       + a->f7C * (az - bz);
    f2 = a->f2C * q1c * p[1];
    f10 = p[1];
    goto L10C;
L0BC:
    f0 = a->f68 * (a->f6C * a->f6C) * ay
       + a->f28 * q1c * a->f6C * p[1]
       + a->f70 * (a->f74 * a->f74) * az;
    f2 = a->f2C * q1c * p[1];
    f10 = p[1];
L10C:
    f0 = f0 + f2;
    f8 = -f0;
L114:;
    Vec3 *v = &a->vD8;
    f0 = v->x * p[0] + v->y * f10 + v->z * p[2];
    f8 = f8 * f0;
    f4 = 0.95f - f10;
    f5 = 0.0f;
    f1 = (f5 < f4) ? f4 : f5;
    f0 = f1 * 8.0f;
    f0 = 1.0f - f0;
    f3 = (0.25f < f0) ? f0 : 0.25f;
    f8 = f8 * f3;
    f0 = -f8;
    if (f0 < 0.0f) {
        f0 = 0.0f;
    }
    a->fFC = f0;
}
