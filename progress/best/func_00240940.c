typedef struct { void **begin; s32 end; } Vec;
typedef struct { s32 pad; s32 unk4; } Elem;

s32 func_00240940(Vec *arg0) {
    void **p = arg0->begin;
    s32 var6 = 0;
    s32 var8 = 0;
    s32 count = (arg0->end - (s32)p) >> 2;
    s32 i = 0;
    if (count > 0) {
        p = arg0->begin;
        do {
            s32 val = ((Elem *)p[i])->unk4;
            if (val == -1) {
                var8++;
            } else if (val == 1) {
                var6++;
            }
            i++;
            if (var6 != 0 && var8 != 0) return 1;
        } while (i < count);
    }
    return 0;
}
