typedef struct { s32 *begin; s32 *end; s32 *cap; } Sub;
typedef struct { s32 count; Sub s; } Vec;

void func_001DEA18(Vec *v, void *obj) {
    Sub *a = &v->s;
    s32 *endp;
    s32 n;
    void *local = obj;

    endp = a->end;
    n = (s32)((u32)(endp - a->begin));
    if (n && (u32)v->count < (u32)n) {
        endp--;
        for (;;) {
            a->end = endp;
            n = (s32)((u32)(endp - a->begin));
            if (n == 0) break;
            if ((u32)v->count >= (u32)n) break;
            endp--;
        }
    }

    endp = a->end;
    if (endp != a->cap) {
        if (endp) *endp = (s32)local;
        a->end = endp + 1;
    } else {
        func_001EAA00(a, endp, &local);
    }

    v->count = v->count + 1;
    {
        u8 *o = (u8 *)local;
        u8 *vt = *(u8 **)(o + 4);
        ((void (*)(u8 *))*(u32 *)(vt + 0x14))(o + *(s16 *)(vt + 0x10));
    }
}
