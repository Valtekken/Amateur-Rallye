typedef struct { float x, y, z; float w; } V3;
typedef struct { unsigned char pad[0x28]; V3 *base; V3 *end; } Head;

void *func_0022FA48(Head *arg0, V3 *arg1) {
    V3 *base = arg0->base;
    s32 one = 1;
    float bx = arg1->x;
    float by = arg1->y;
    float bz = arg1->z;
    float dx = base->x - bx;
    float dy = base->y - by;
    float dz = base->z - bz;
    V3 *bestp = base;
    s32 n = ((s32)arg0->end - (s32)base) >> 4;
    float best = dx*dx + dy*dy + dz*dz;

    if (one < n) {
        s32 i = n - 1;
        V3 *p = (V3 *)((u8 *)base + 16);
        do {
            float px = p->x - bx;
            float py = p->y - by;
            float pz = p->z - bz;
            float dist = px*px + py*py + pz*pz;
            i--;
            if (dist < best) {
                best = dist;
                bestp = p;
            }
            p = (V3 *)((u8 *)p + 16);
        } while (i != 0);
    }
    return bestp;
}
