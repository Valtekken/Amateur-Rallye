extern s32 D_00428F98;
extern u8 D_0049AE40[];

void func_003CAAB0(s16, s16, void *, void *);

typedef struct {
    char pad_00[0x14];
    s16 unk_14;
    s16 unk_16;
    char pad_18[0x08];
    s32 unk_20;
    char pad_24[0x0C];
    u64 unk_30;
} S_func_002C8360;

void func_002C8360(S_func_002C8360 *arg0, s32 arg1, s32 arg2) {
    S_func_002C8360 *self = arg0;
    s32 ch = arg1;
    s32 v;

    if (self->unk_20 == 0)
        return;
    if (D_00428F98 == 0)
        return;
    if (!(self->unk_30 & ((u64)0x8000 << 20)))
        return;

    v = 1;
    if (arg2 == 0)
        v = 0;
    if (D_0049AE40[(self->unk_16 + self->unk_14) * 6 + 1] != ch)
        goto store;
    if (D_0049AE40[(self->unk_16 + self->unk_14) * 6] != v)
        goto store;
    return;
store:
    if (arg2) {
        D_0049AE40[(self->unk_16 + self->unk_14) * 6] = 1;
    } else {
        D_0049AE40[(self->unk_16 + self->unk_14) * 6] = 0;
    }
    D_0049AE40[(self->unk_16 + self->unk_14) * 6 + 1] = ch;
    func_003CAAB0(self->unk_14, self->unk_16,
                  D_0049AE40 + (self->unk_14 + self->unk_16) * 6,
                  D_0049AE40 + self->unk_16 * 6);
}
