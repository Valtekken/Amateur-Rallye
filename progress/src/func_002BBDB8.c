extern s32 func_002BB070(s32 arg0, u32 arg1);
extern void func_003F9698(char *fmt, ...);
extern u8 D_00428978[];
extern char D_004802F0[];

typedef struct { s32 v; } __attribute__((packed)) UnalignedS32;

typedef struct {
    u8 *ptr;    /* 0x00 */
    s32 unk4;   /* 0x04 */
    u32 size;   /* 0x08 */
} PFEntry;

s32 func_002BBDB8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret = 0;
    PFEntry *entry;
    void *obj;
    void *vt;
    s32 (*fn)(void *, u8 *, u32, s32, s32);

    if (func_002BB070((s32)D_00428978, (u32)arg1) != 0) {
        entry = (PFEntry *)(D_00428978 + arg1 * 12);
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        obj = *(void **)((u8 *)arg0 + 0x10);
        vt = *(void **)((u8 *)obj + 0x24);
        fn = *(s32 (**)(void *, u8 *, u32, s32, s32))((u8 *)vt + 0x1C);
        ret = fn((u8 *)obj + *(s16 *)((u8 *)vt + 0x18),
                 entry->ptr,
                 entry->size,
                 arg2,
                 arg3);
        entry->size += arg3;
        {
            u32 limit = ((UnalignedS32 *)(entry->ptr + 4))->v;
            if (limit < entry->size) {
                entry->size = limit;
            }
        }
    } else {
        func_003F9698(D_004802F0);
    }
    return ret;
}
