typedef struct { s32 error; u8 pad[0x1D0]; u32 *slots; } SlotState;
extern s32 func_003F9ED8(SlotState *);
extern s32 func_003FA288(SlotState *);
extern s32 func_003FA228(SlotState *, s32, u32);

s32 func_003F9FD8(SlotState *a, u32 idx) {
    s32 ret = 0;
    u32 *base;
    s32 val;

    if (idx >= 0x20U) {
        a->error = 0x16;
        return -1;
    }
    base = a->slots;
    if (base == 0) {
        if (func_003F9ED8(a) != 0) {
            return -1;
        }
        base = a->slots;
    }
    val = *(s32 *)&base[idx];
    switch (val) {
    case 0:
        return func_003FA228(a, func_003FA288(a), idx);
    case 1:
        break;
    case -1:
        a->error = 0x16;
        ret = 1;
        break;
    default: {
        s32 fn = *(s32 *)&base[idx];
        base[idx] = 0;
        ((void (*)(u32))fn)(idx);
        break;
    }
    }
    return ret;
}
