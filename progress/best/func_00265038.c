extern s32 func_002652B8(s32, void *, f32 *, void *, f32 *);
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

typedef struct { f32 x, y, z; } vec3;
typedef struct { u8 pad[0x50]; vec3 pos; } ent_t;

s32 func_00265038(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3, void *arg4, f32 *out) {
    f32 temp[3];
    f32 r[3];
    f32 best;
    s32 found;
    s32 v;
    s32 end;

    temp[0] = 0.0f; temp[1] = 0.0f; temp[2] = 0.0f;
    best = out[2] = out[1] = out[0] = temp[0];
    found = 0;
    v = (s32)arg2;
    end = v + 0x60;
    do {
        temp[0] = ((f32 *)v)[0];
        temp[1] = ((f32 *)v)[1];
        temp[2] = ((f32 *)v)[2];
        r[0] = 0.0f; r[1] = 0.0f; r[2] = 0.0f;
        if (func_002652B8(arg0, arg1, temp, arg4, r)) {
            found = 1;
            if (best < __builtin_sqrtf(r[0] * r[0] + r[1] * r[1] + r[2] * r[2])) {
                best = __builtin_sqrtf(r[0] * r[0] + r[1] * r[1] + r[2] * r[2]);
            }
        }
        v += 0xC;
    } while (v < end);
    if (found) {
        ent_t *p1 = *(ent_t **)(arg1 + 0x50);
        ent_t *p3 = *(ent_t **)(arg3 + 0x50);
        f32 dx = p1->pos.x - p3->pos.x;
        f32 dy = p1->pos.y - p3->pos.y;
        f32 dz = p1->pos.z - p3->pos.z;
        temp[0] = dx;
        temp[1] = dy;
        temp[2] = dz;
        out[0] = dx;
        out[1] = dy;
        out[2] = dz;
        if (dx * dx + dy * dy + dz * dz <= 1.1920929e-7f) {
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
        } else {
            f32 inv = 1.0f / __builtin_sqrtf(dx * dx + dy * dy + dz * dz);
            out[0] = out[0] * inv;
            out[2] = out[2] * inv;
            out[1] = out[1] * inv;
        }
        out[0] = out[0] * best;
        out[1] = out[1] * best;
        out[2] = out[2] * best;
    }
    return found;
}
