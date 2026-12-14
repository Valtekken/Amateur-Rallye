typedef struct { f32 x; f32 pad4; f32 y; f32 tail[4]; } EBC;
typedef struct { EBC *begin; EBC *end; } RBC;
typedef struct { f32 x; f32 pad4; f32 y; } VBC;

s32 func_0026BC78(RBC *arg0, VBC *arg1) {
    EBC *start = arg0->begin;
    EBC *end = arg0->end;
    s32 count = end - start;
    s32 j = 0;
    s32 i;
    EBC *p;
    f32 ay;
    f32 ax;
    if (count == 0) return 1;
    i = count - 1;
    p = start;
    ay = arg1->y;
    ax = arg1->x;
    do {
        EBC *q = &start[i];
        f32 py = p->y;
        f32 px = p->x;
        f32 dy = py - ay;
        f32 dx = px - ax;
        f32 qx = q->x - px;
        f32 qy = q->y - py;
        if ((qx * dy) < (qy * dx)) return 0;
        i = j;
        p++;
        j++;
    } while ((u32)j < (u32)count);
    return 1;
}
