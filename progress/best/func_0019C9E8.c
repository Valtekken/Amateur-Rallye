typedef struct Entry { s32 f00; f32 f04, f08, f0C; s32 f10, f14; f32 f18; } Entry;
typedef struct Dst { u8 pad[0x28]; s32 f28; } Dst;
extern const char D_00471FC8[];
extern void func_003F9698(const char *, void *, u32, f32 *);

void func_0019C9E8(void *arg0, void *arg1, u32 arg2, f32 *arg3) {
    Dst *dst = arg1;
    void *src = arg0;
    Entry *begin = *(Entry **)((u8 *)src + 0x34);
    Entry *end = *(Entry **)((u8 *)src + 0x38);
    s32 count = end - begin;
    if (arg2 < (u32)count) {
        s32 off = arg2 * 0x1C;
        dst->f28 = 1;
        *(s32 *)((u8 *)dst + 0x0C) = ((Entry *)((u8 *)begin + off))->f00;
        *(f32 *)((u8 *)dst + 0x14) = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f04;
        *(f32 *)((u8 *)dst + 0x18) = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f08;
        *(f32 *)((u8 *)dst + 0x1C) = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f0C;
        *(s32 *)((u8 *)dst + 0x20) = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f10;
        *(s32 *)((u8 *)dst + 0x24) = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f14;
        *arg3 = ((Entry *)((u8 *)(*(Entry **)((u8 *)src + 0x34)) + off))->f18;
        return;
    }
    func_003F9698(D_00471FC8, arg1, arg2, arg3);
}
