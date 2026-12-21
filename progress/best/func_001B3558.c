typedef struct { f32 x, y, z, w; } Vec4;

extern void func_001B3920(void *, f32 *, f32 *);
extern s32 func_002015D8(void);
extern s32 func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern f32 func_003F3E80(f32);
extern f32 D_00472D00;

void *func_001B3558(Vec4 *out, char *obj)
{
    Vec4 a, b, c, d, e, f;
    f32 dist2, len, inv, scale, best;
    s32 *vp, *p, node, bestIdx, i, ent;
    char *elem;
    s32 end;

    a.x = *(f32 *)(obj + 0xA4);
    a.y = *(f32 *)(obj + 0xA8);
    a.z = *(f32 *)(obj + 0xAC);
    func_001B3920(obj, (f32 *)&a, (f32 *)&b);
    dist2 = (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z);
    if (dist2 > 50.0f) {
        out->x = b.x;
        out->y = b.y;
        out->z = b.z;
        return out;
    }
    node = ((s32 *)func_002015D8())[2];
    vp = (s32 *)(obj + 0xE0);
    end = vp[1];
    for (p = (s32 *)vp[0]; p != (s32 *)end; p++) {
        ent = func_0021E9C0(func_0021F4B0(), p);
        if (ent == 0)
            continue;
        {
            s32 *vec = (s32 *)(obj + 0xF8);
            s32 begin = vec[0];
            if (begin < vec[1]) {
                vec[1] = begin;
            }
            len = sqrtf(dist2);
            d.x = b.x - a.x;
            d.y = b.y - a.y;
            d.z = b.z - a.z;
            inv = 1.0f / len;
            d.x *= inv;
            d.y *= inv;
            d.z *= inv;
            scale = *(f32 *)(obj + 0x104);
            c.x = d.x * scale;
            c.y = d.y * scale;
            c.z = d.z * scale;
            e.x = b.x + c.x;
            e.y = b.y + c.y;
            e.z = b.z + c.z;
            {
                s32 *vt = (s32 *)*(s32 *)node;
                void (*fn)(void *) = (void (*)(void *))vt[0x44 / 4];
                s32 off = *(s16 *)((char *)vt + 0x40);
                fn((char *)node + off);
            }
        }
        {
            s32 *vec = (s32 *)(obj + 0xF8);
            s32 count = (vec[1] - vec[0]) / 0x38;
            best = D_00472D00;
            bestIdx = -1;
            for (i = 0; i < count; i++) {
                elem = (char *)vec[0] + i * 0x38;
                if (*(s32 *)(elem + 0x30) != -1) {
                    f32 dx = *(f32 *)(elem + 0x18) - a.x;
                    f32 dy = *(f32 *)(elem + 0x1C) - a.y;
                    f32 dz = *(f32 *)(elem + 0x20) - a.z;
                    f32 dd = dx * dx + dy * dy + dz * dz;
                    if (dd < best) {
                        best = dd;
                        bestIdx = i;
                    }
                }
            }
            if (bestIdx != -1) {
                s32 *be = vec;
                elem = (char *)*be + bestIdx * 0x38;
                scale = *(f32 *)(obj + 0x104);
                c.x = *(f32 *)(elem + 0x24) * scale;
                c.y = *(f32 *)(elem + 0x28) * scale;
                c.z = *(f32 *)(elem + 0x2C) * scale;
                b.x = *(f32 *)(elem + 0x18) + c.x;
                b.y = *(f32 *)(elem + 0x1C) + c.y;
                b.z = *(f32 *)(elem + 0x20) + c.z;
                *(f32 *)(obj + 0) = b.x;
                *(f32 *)(obj + 8) = b.z;
                *(f32 *)(obj + 4) = b.y;
                e.x = b.x;
                e.y = b.y;
                e.z = b.z;
                func_001B3920(obj, (f32 *)&a, (f32 *)&b);
            }
        }
    }
    out->x = b.x;
    out->y = b.y;
    out->z = b.z;
    return out;
}
