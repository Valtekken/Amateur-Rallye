typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 a, b, c, d; V4 r0, r1, r2, r3; } Entry;
extern void func_00216048(Entry *base, s32 start, s32 n, Entry *val);

void func_002164D0(Entry *begin, Entry *end) {
    Entry tmp, val;
    Entry *last;
    s32 i;

    if (end - begin < 2)
        return;
    last = end;
    i = end - begin;
    do {
        last--;
        i--;
        tmp.a = last->a;
        tmp.b = last->b;
        tmp.r0.x = last->r0.x; tmp.r0.y = last->r0.y; tmp.r0.z = last->r0.z; tmp.r0.w = last->r0.w;
        tmp.r1.x = last->r1.x; tmp.r1.y = last->r1.y; tmp.r1.z = last->r1.z; tmp.r1.w = last->r1.w;
        tmp.r2.x = last->r2.x; tmp.r2.y = last->r2.y; tmp.r2.z = last->r2.z; tmp.r2.w = last->r2.w;
        tmp.r3.x = last->r3.x; tmp.r3.y = last->r3.y; tmp.r3.z = last->r3.z; tmp.r3.w = last->r3.w;
        last->a = begin->a;
        last->b = begin->b;
        last->r0.x = begin->r0.x; last->r0.y = begin->r0.y; last->r0.z = begin->r0.z; last->r0.w = begin->r0.w;
        last->r1.x = begin->r1.x; last->r1.y = begin->r1.y; last->r1.z = begin->r1.z; last->r1.w = begin->r1.w;
        last->r2.x = begin->r2.x; last->r2.y = begin->r2.y; last->r2.z = begin->r2.z; last->r2.w = begin->r2.w;
        last->r3.x = begin->r3.x; last->r3.y = begin->r3.y; last->r3.z = begin->r3.z; last->r3.w = begin->r3.w;
        val.a = tmp.a;
        val.b = tmp.b;
        val.r0.x = tmp.r0.x; val.r0.y = tmp.r0.y; val.r0.z = tmp.r0.z; val.r0.w = tmp.r0.w;
        val.r1.x = tmp.r1.x; val.r1.y = tmp.r1.y; val.r1.z = tmp.r1.z; val.r1.w = tmp.r1.w;
        val.r2.x = tmp.r2.x; val.r2.y = tmp.r2.y; val.r2.z = tmp.r2.z; val.r2.w = tmp.r2.w;
        val.r3.x = tmp.r3.x; val.r3.y = tmp.r3.y; val.r3.z = tmp.r3.z; val.r3.w = tmp.r3.w;
        func_00216048(begin, 0, i, &val);
    } while (i >= 2);
}
