typedef struct { s32 *start, *end, *eos; } IntVec;
typedef struct { u8 pad[0xC]; IntVec v; } Obj;
extern void func_00152720(IntVec *, s32 *, const s32 *);

s32 func_0026BFF0(Obj *a, s32 val) {
    s32 count = ((s32)(u32)a->v.end - (s32)(u32)a->v.start) >> 2;
    s32 i;
    s32 t;

    if (count <= 0) goto done;
    i = 0;
    if (a->v.start[0] == val) { t = (i < count); goto L4C; }
    goto L28;
L28:
    t = (i < count);
    if (!t) goto done;
    if (a->v.start[i] != val) { i++; goto L28; }
    i++;
    t = (i < count);
    goto L4C;
L4C:
    if (t) return 1;
    return 0;
done:
    if (a->v.end != a->v.eos) {
        if (a->v.end != 0) *a->v.end = val;
        a->v.end = a->v.end + 1;
    } else {
        func_00152720(&a->v, a->v.end, &val);
    }
    return 1;
}
