typedef struct { f32 x; f32 pad4; f32 y; f32 pad8[4]; } E1C;
typedef struct { E1C *start; E1C *end; } Range1C;
typedef struct { f32 x; f32 pad4; f32 y; } Vec1C;

s32 func_0026BC78(Range1C *arg0, Vec1C *arg1) {
    s32 count = ((s32)arg0->end - (s32)arg0->start) * (s32)0xB6DB6DB7 >> 2;
    s32 j = 0;
    s32 i;
    E1C *p;
    f32 ax;
    f32 ay;
    if (count == 0) return 1;
    i = count - 1;
    p = arg0->start;
    ax = arg1->x;
    ay = arg1->y;
    do {
        E1C *q = &arg0->start[i];
        f32 px = p->x;
        f32 py = p->y;
        f32 dx = px - ax;
        f32 dy = py - ay;
        f32 qx = q->x - px;
        f32 qy = q->y - py;
        if ((qx * dy) < (qy * dx)) return 0;
        i = j;
        p++;
        j++;
    } while ((u32)j < (u32)count);
    return 1;
}
