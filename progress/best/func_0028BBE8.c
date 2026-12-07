extern float func_003F3E80(float);

typedef struct Vec3 { float x; float y; float z; } Vec3;
typedef struct ObjA { u8 pad0[0xC]; s32 flag; Vec3 pos; } ObjA;
typedef struct Inner { u8 pad0[0x40]; Vec3 dir; s32 padC; Vec3 pos; } Inner;
typedef struct ObjB { u8 pad0[0x50]; Inner *p; } ObjB;

void func_0028BBE8(ObjA *arg0, ObjB *arg1) {
    Vec3 src;
    Vec3 diff;
    float len;

    if (arg0->flag == 0) {
        Inner *p = arg1->p;
        Vec3 *dst = &arg0->pos;
        Vec3 *s = &p->pos;
        dst->x = s->x;
        dst->y = s->y;
        dst->z = s->z;
        arg0->flag = 1;
    } else {
        Inner *p = arg1->p;
        Vec3 *dst = &arg0->pos;

        src.x = p->pos.x;
        src.y = p->pos.y;
        src.z = p->pos.z;

        diff.x = src.x - dst->x;
        diff.y = src.y - dst->y;
        diff.z = src.z - dst->z;

        len = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
        if (len != len) {
            len = func_003F3E80(len);
        }
        if (len != 0.0f) {
            float len2;
            len2 = diff.x * diff.x + diff.y * diff.y + diff.z * diff.z;
            if (!(len2 <= 1.1920929e-7f)) {
                if (len2 != len2) {
                    len2 = func_003F3E80(len2);
                }
                {
                    float inv = 1.0f / len2;
                    diff.x *= inv;
                    diff.y *= inv;
                    diff.z *= inv;
                }
            } else {
                diff.x = 0.0f;
                diff.y = 0.0f;
                diff.z = 0.0f;
            }

            p = arg1->p;
            p->dir.x = diff.x;
            p->dir.y = diff.y;
            p->padC = 0;
            p->dir.z = diff.z;
            arg0->pos.x = src.x;
            arg0->pos.y = src.y;
            arg0->pos.z = src.z;
        }
    }
}
