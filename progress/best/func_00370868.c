typedef struct {
    float x, y, z;
} Vec3;

void func_00370868(void *arg0, void *arg1, float scale) {
    s32 count;
    s32 index;
    Vec3 **end;
    Vec3 **base;
    float f;

    end = *(Vec3 ***)((char *)arg0 + 4);
    base = *(Vec3 ***)((char *)arg0 + 0);
    count = (s32)(end - base);

    if (count >= 0) {
        f = (float)count;
        f = scale * f;
    } else {
        s32 t = (count & 1) | ((u32)count >> 1);
        f = (float)t;
        f = f + f;
        f = scale * f;
    }

    index = (s32)f;
    if (index < 0) return;

    {
        Vec3 **base2 = *(Vec3 ***)((char *)arg0 + 0);
        Vec3 **end2 = *(Vec3 ***)((char *)arg0 + 4);
        s32 count2 = (s32)(end2 - base2);
        if ((u32)index >= (u32)count2) return;

        {
            Vec3 *src = *(Vec3 **)base2[index];
            char *dst = *(char **)((char *)arg1 + 0);
            char *dstEnd = *(char **)((char *)arg1 + 4);
            if (dst != dstEnd) {
                char *p = dst + 0x20;
                char *cur = dst;
                do {
                    *(float *)(p + 0) = src->x;
                    *(float *)(p + 4) = src->y;
                    *(float *)(p + 8) = src->z;
                    src++;
                    cur += 0x30;
                    p += 0x30;
                } while (cur != *(char **)((char *)arg1 + 4));
            }
        }
    }
}
