typedef struct { f32 x, y, z, w; } V4;

typedef struct {
    s32 a;
    s32 b;
    s32 pad8;
    s32 padC;
    V4 r0;
    V4 r1;
    V4 r2;
    V4 r3;
} Entry;

extern void *D_00426428;
extern s32 func_00215E10(Entry *, s32, s32, Entry *);

static inline void copy_entry(Entry *dst, Entry *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->r0.x = src->r0.x; dst->r0.y = src->r0.y; dst->r0.z = src->r0.z; dst->r0.w = src->r0.w;
    dst->r1.x = src->r1.x; dst->r1.y = src->r1.y; dst->r1.z = src->r1.z; dst->r1.w = src->r1.w;
    dst->r2.x = src->r2.x; dst->r2.y = src->r2.y; dst->r2.z = src->r2.z; dst->r2.w = src->r2.w;
    dst->r3.x = src->r3.x; dst->r3.y = src->r3.y; dst->r3.z = src->r3.z; dst->r3.w = src->r3.w;
}

void func_00216048(Entry *base, s32 start, s32 n, Entry *value) {
    s32 i = start;
    s32 child = i * 2 + 2;
    s32 saved = start;
    volatile char pad[0x10];

    if (child < n) {
        do {
            void *obj = *(void **)D_00426428;
            void *hdr = *(void **)obj;
            s16 off = *(s16 *)((char *)hdr + 8);
            s32 (*fn)(void *, Entry *, Entry *, void *) =
                (s32 (*)(void *, Entry *, Entry *, void *))*(void **)((char *)hdr + 0xC);

            if (fn((char *)obj + off, base + child, base + child - 1, obj))
                child--;

            copy_entry(base + i, base + child);

            i = child;
            child = (i + 1) * 2;
        } while (child < n);
    }

    if (child == n) {
        copy_entry(base + i, base + child - 1);
        i = child - 1;
    }

    Entry tmp;
    copy_entry(&tmp, value);

    func_00215E10(base, i, saved, &tmp);
}
