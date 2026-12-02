extern void func_001EAA00(void *, void *, void *);

typedef struct { s32 *begin; s32 *end; s32 *cap; } Sub;
typedef struct { s32 count; Sub s; } Vec;

void func_001DEA18(Vec *v, void *obj) {
    Sub *a = &v->s;
    s32 *endp;
    s32 n;
    void *local = obj;

    endp = a->end;
    n = endp - a->begin;
    if (n != 0 && (u32)v->count < (u32)n) {
        endp = endp - 1;
        do {
            a->end = endp;
            n = endp - a->begin;
            if (n == 0) break;
            if ((u32)v->count < (u32)n) { endp--; continue; }
            break;
        } while (1);
    }

    endp = a->end;
    if (endp != a->cap) {
        if (endp != 0) *endp = (s32)local;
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
