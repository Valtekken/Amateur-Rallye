extern void *func_00293668(void);
extern void *func_00293270(void *, s32);
extern void func_00292330(void *, void *);
extern void *D_002AD408(s32);
extern void *func_001E2460(void *, void *);
extern void func_001D4040(void *, char *);
extern void func_001D2488(void **, void *);
extern s32 func_001E28F8(void *, char *, void *);
extern void func_001D4810(void *, void *);
extern void *func_001D4010(void *);
extern s32 func_001E2790(void *, char *, void *);
extern s32 func_001E2510(void *, char *, f32 *);
extern s32 func_001E2470(void *, char *, s32 *);
extern s32 func_003FA760(char *, char *);
extern void func_001DF4C8(void *, void *);
extern void D_002AD390(void *);

extern char D_0047B810[], D_0047B818[], D_0047B830[], D_0047B840[], D_0047B848[];
extern char D_0047B858[], D_0047B980[], D_0047B990[], D_0047B9A0[], D_0047B9B8[];
extern char D_0047B9C8[], D_0047B9D0[], D_0047B9D8[], D_0047B9E8[], D_0047B9F0[];
extern char D_0047BA00[], D_0047BA08[], D_0047BA20[];

typedef struct {
    u8 pad[0x20];
    s32 field20;
    u8 pad24[0x18];
    void *listC;
    u8 pad34[0x10];
    void *args14;
    u8 pad1C[0xB4];
    u8 cd0, cd1;
    u8 padD2[0x6E];
    s32 flags3C, flags44;
} Arg1;
typedef struct { s32 field20; void *first; void *next; } List;

s32 func_00294468(s32 arg0, Arg1 *arg1) {
    void *sp[0x14];
    void *h, *obj, *v, *name;
    s32 i, ok, val;
    f32 fv;
    List *it;

    h = func_00293270(func_00293668(), arg0);
    if (h == NULL) return 0;
    func_00292330(D_002AD408(0xE0), h);
    obj = func_001E2460(sp, arg1);
    func_001D4040(sp, D_0047B818);
    if (arg1->field20 != *(s32 *)sp) return 0;
    func_001D4040(sp + 0x14, D_0047B810);
    func_001D2488(&v, (u8 *)arg1->args14 + 4);
    func_001D4040(sp, v);
    *(void **)((u8 *)obj + 0x20) = NULL;
    sp[0] = NULL;
    if (func_001E28F8(sp + 0x50, D_0047B9B8, sp) == 0) return 0;
    func_001D4810((u8 *)obj + 0x2C, func_001D4010(sp));
    if (func_001E2790(sp + 0x50, D_0047B9C8, (u8 *)obj + 0x50) == 0) return 0;
    if (func_001E2510(sp + 0x50, D_0047B848, &fv) == 0) return 0;
    val = (s32)fv;
    if (val < 0) val = 0; else if (val >= 7) val = 6;
    *(u8 *)((u8 *)obj + 0xD0) = val;
    if (func_001E2510(sp + 0x50, D_0047B858, &fv) == 0) return 0;
    val = (s32)fv;
    if (val < 0) val = 0; else if (val >= 7) val = 6;
    *(u8 *)((u8 *)obj + 0xD1) = val;
    if (func_001E2470(sp + 0x50, D_0047B9D0, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x44) = (*(s32 *)((u8 *)obj + 0x44) & ~1) | (val & 1);
    if (func_001E2470(sp + 0x50, D_0047B830, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x3C) = (*(s32 *)((u8 *)obj + 0x3C) & ~2) | ((val & 1) << 1);
    if (func_001E2470(sp + 0x50, D_0047B9D8, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x44) = (*(s32 *)((u8 *)obj + 0x44) & ~4) | ((val & 1) << 2);
    if (func_001E2470(sp + 0x50, D_0047B9E8, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x44) = (*(s32 *)((u8 *)obj + 0x44) & ~8) | ((val & 1) << 3);
    if (func_001E2470(sp + 0x50, D_0047B9F0, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x44) = (*(s32 *)((u8 *)obj + 0x44) & ~0x10) | ((val & 1) << 4);
    if (func_001E2470(sp + 0x50, D_0047B840, &val) == 0) return 0;
    *(s32 *)((u8 *)obj + 0x3C) = (*(s32 *)((u8 *)obj + 0x3C) & ~0x20) | ((val & 1) << 5);
    func_001D4040(sp + 0x20, D_0047B980);
    if (*(s32 *)((u8 *)arg1->listC + 0x20) != *(s32 *)(sp + 0x20)) return 0;
    i = 0;
    for (it = *(List **)arg1->listC; it != NULL; it = it->next) {
        func_001D4040(sp + 0x20, D_0047B990);
        if (*(s32 *)((u8 *)it + 0x20) != *(s32 *)(sp + 0x20)) continue;
        v = *(void **)it;
        func_001D2488(&name, (u8 *)v + 0x14);
        func_001D4040(sp + 0x20, D_0047BA00);
        if (*(s32 *)((u8 *)v + 0x20) != *(s32 *)(sp + 0x20)) continue;
        func_001D4040(sp + 0x20, D_0047B810);
        if (*(s32 *)name != *(s32 *)(sp + 0x20)) continue;
        ok = (func_003FA760(D_0047B9A0, name) == 0) ? 1 : 0;
        if (ok == 0) continue;
        func_001D2488(&v, (u8 *)ok + 0x14);
        func_001D4040(sp + 0x20, D_0047BA00);
        *(void **)((u8 *)obj + i * 8) = name;
        ok = (v != NULL && func_003FA760(D_0047BA08, v) == 0) ? 1 : 0;
        if (ok == 0) {
            if (*(void **)((u8 *)v + 4) != NULL) {
                func_001DF4C8(v, *(void **)((u8 *)v + 4));
                *(void **)((u8 *)obj + i * 8 + 4) = v;
            }
        }
        i++;
        D_002AD390(v);
        D_002AD390(name);
    }
    return 1;
}
