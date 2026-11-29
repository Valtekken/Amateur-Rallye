typedef struct { s16 x; s32 pad; } E;
typedef struct { s32 pad; E **b; E **e; s32 *c; } V;
extern void *func_00152D28(s32, void *);
extern s64 *func_00152F00(void *, void *, u64 *, s32);
extern void *func_00152F58(void *, s64, s32 *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_002B2028(void *, void *, s32, s32, void *, void *);
extern u32 D_0040E618[];
extern s64 D_00485F60[];
void func_0034CCA8(V *v, u64 arg1){
    s32 n = (s32)(v->e - v->b) >> 2;
    if ((u32)n < (u32)arg1) {
        u8 *tbl = (u8 *)D_00485F60;
        u8 *end = tbl + 0xE0;
        u64 key = (u64)(u32)arg1;
        s64 *found = func_00152F00((void *)tbl, (void *)end, &key, 0);
        s64 cap;
        if ((void *)found == (void *)end) cap = *(s64 *)(tbl + 0xD8);
        else cap = *found;
        if ((u32)n < (u32)cap) {
            s32 buckets[3];
            void *nb;
            u32 bytes = (u32)cap * 4;
            buckets[0] = 0; buckets[1] = 0; buckets[2] = 0;
            if (cap) { nb = func_002B1FC0(bytes); if (!nb) nb = func_003D2910(bytes); }
            else nb = 0;
            func_00152F58(nb, cap, buckets);
        }
    }
}
