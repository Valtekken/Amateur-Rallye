typedef struct { s32 error; u8 pad[0x1D0]; u32 *slots; } SlotState;
extern s32 func_003F9ED8(SlotState *);

s32 func_003FA0C8(SlotState *a, u32 idx) {
    u32 *base;
    s32 val;

    if (idx >= 0x20U) {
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
        return 1;
    case -1:
        return 2;
    case 1:
        return 3;
    default: {
        s32 fn = *(s32 *)&base[idx];
        base[idx] = 0;
        ((void (*)(u32, u32))fn)(idx, idx * 4);
        return 0;
    }
    }
}
