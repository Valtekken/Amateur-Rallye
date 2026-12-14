extern s32 func_001CE2F8(void *);
extern void func_001D2458(void *, s32);
extern s32 func_001D24B8(void *, s32, s32, void *);
extern void func_001D2A40(void *, s32, s32);
extern s32 func_003FA388(void *, void *, f32 *);
extern s32 func_003FA9B8(void *);
extern void D_002AD390(void *);
extern char D_00477558[];
extern char D_00477568[];
extern char D_00477578[];
extern char D_00477588[];
extern char D_00477598[];
extern char D_004775A0[];
extern char D_004775A8[];

typedef struct {
    s32 a, b, c, d, str;
} Rec;
typedef struct {
    Rec rec[3];
    s32 flag[3];
    s32 x48;
    s32 x4C;
    f32 x50;
    s32 x54;
} Cfg;

void func_001F1EF0(void *arg0, Cfg *arg1) {
    void *ctx;
    char *s;
    s32 r;
    s32 r2;
    s32 idx;
    s32 tmp;
    void *sp[4];
    f32 f;
    s32 val;

    ctx = (void *)((u8 *)arg1 + 0x54);
    s = D_00477558;
    r = func_001D24B8(ctx, 0, func_001CE2F8(ctx), s);
    if (r == -1) goto alpha0;
    arg1->x48 = 1;
    goto alpha1;
alpha0:
    arg1->x48 = 0;
alpha1:

    s = D_00477568;
    r = func_001D24B8(ctx, 0, func_001CE2F8(ctx), s);
    if (r == -1) {
        s = D_00477578;
        r2 = func_001D24B8(ctx, 0, func_001CE2F8(ctx), s);
        if (r2 == r) {
            s = D_00477588;
            r = func_001D24B8(ctx, 0, func_001CE2F8(ctx), s);
            if (r == r2) {
                val = 1;
                goto set_clamp;
            } else {
                arg1->x4C = 0;
                goto after_clamp;
            }
        } else {
            val = 4;
            goto set_clamp;
        }
    } else {
        val = 2;
    }
set_clamp:
    arg1->x4C = val;
after_clamp:

    arg1->x50 = 1.0f;
    s = D_00477598;
    r = func_001D24B8(ctx, 0, func_001CE2F8(ctx), s);
    if (r != -1) {
        func_001D2458(sp, arg1->x54);
        func_001D2A40(sp, 0, r + 5);
        s = D_004775A0;
        idx = func_001D24B8(sp, 0, func_001CE2F8(sp), s);
        if (idx != -1) {
            if (sp[0] != 0) {
                tmp = func_003FA9B8(sp[0]);
            } else {
                tmp = 0;
            }
            func_001D2A40(sp, idx, tmp);
            f = 1.0f;
            if (func_003FA388(sp[0], D_004775A8, &f) == 1) {
                arg1->x50 = f;
            }
        }
        D_002AD390(sp[0]);
    }
}
