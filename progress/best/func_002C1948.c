extern char D_00481078[];
void func_00404EA8(void *);

typedef struct {
    s32 flag;
    f32 regs[32];
    s32 word84;
    s32 fcr31;
} PsFloatCtx;

void func_002C1948(PsFloatCtx *ctx) {
    f32 tmp;
    if (ctx->flag != 0) {
        ctx->flag = 0;
        tmp = ctx->word84;
        tmp = tmp + 0.0f;
        ctx->regs[0] = ctx->regs[0];
        (void)tmp;
    } else {
        func_00404EA8(&D_00481078[0]);
    }
}
