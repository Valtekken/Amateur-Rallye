extern f32 func_00171108(void *, void *, void *);
extern f32 func_00171220(void *, void *, void *);

typedef struct {
    s32 f0;
} S0_00171010;

typedef struct {
    u8 pad[0x18];
    struct {
        u8 pad[0x18];
        struct {
            u8 pad[0x8];
            f32 f8;
        } *p18;
    } *p18;
    s32 f1C;
    u8 pad2[0x24];
    f32 f44;
} S1_00171010;

f32 func_00171010(S0_00171010 *arg0, S1_00171010 *arg1, void *arg2) {
    f32 f20 = 0.0f;

    if (arg1->f1C != 0) {
        if (arg0->f0 == 1) {
            f20 = func_00171220(arg0, arg1, arg2) + f20;
        } else {
            goto checkzero;
        }
    } else {
        if (arg0->f0 == 2) {
            f20 = func_00171220(arg0, arg1, arg2) + f20;
        } else {
            goto checkzero;
        }
    }
    goto aftercall;

checkzero:
    if (arg0->f0 == 0) {
        f20 = f20 + func_00171220(arg0, arg1, arg2);
    } else {
        goto end;
    }

aftercall:
    if (arg0->f0 == 0) {
        if (arg1->p18->p18->f8 == 0.0f) {
            f20 += func_00171108(arg0, arg1, arg2);
        }
    }

end:
    f20 = f20 * 250.0f;
    return f20 * arg1->f44;
}
