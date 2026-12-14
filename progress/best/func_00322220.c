typedef struct {
    f32 x;
    f32 y;
    f32 z;
    u8 pad[0x2C - 0x0C];
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Elem;

void func_00322220(void *arg0, void *arg1, void *arg2)
{
    s32 n;
    s32 i;

    if (arg2 == NULL)
        return;
    n = (s32)(*(u8 **)((char *)arg2 + 0x78) - *(u8 **)((char *)arg2 + 0x74)) >> 3;
    if (n == 0)
        return;
    for (i = 0; i < n; i++) {
        u64 e;
        s64 a;
        s32 b;
        s32 total;
        s32 idx;
        s32 off;
        s32 cnt;

        e = ((u64 *)*(u32 *)((char *)arg2 + 0x74))[i];
        a = (((e & 0xFFF0000FFFFFFFFFULL) | 0x400000000000ULL) >> 16) & 0x7FFFF;
        b = e & 0xFFFF;
        total = (s32)a + b;
        idx = (s32)a;
        if (idx < total) {
            off = idx * 0x30;
            cnt = total - idx;
            do {
                Elem *p;
                volatile f32 tmp[3];
                f32 l;
                s32 c;

                tmp[0] = 0.0f;
                tmp[1] = 1.0f;
                tmp[2] = 0.0f;
                p = (Elem *)(*(u8 **)(*(u8 **)((char *)arg1 + 0x18)) + off);
                l = p->x * 0.0f + p->y + p->z * 0.0f;
                c = (s32)((l * 0.225f + 0.4f) * 255.0f);
                c = c < 2 ? 2 : (c > 0xFE ? 0xFE : c);
                p->r = c;
                c = (s32)((l * 0.225f + 0.4f) * 255.0f);
                c = c < 2 ? 2 : (c > 0xFE ? 0xFE : c);
                p->g = c;
                c = (s32)((l * 0.225f + 0.4f) * 255.0f);
                c = c < 2 ? 2 : (c > 0xFE ? 0xFE : c);
                p->b = c;
                p->a = 0xFE;
                off += 0x30;
                cnt--;
            } while (cnt != 0);
        }
    }
}
