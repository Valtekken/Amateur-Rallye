extern void *(*D_00426AC4)(void);
extern void (*D_00426AC0)(void);

typedef struct {
    void *next;
    void (*fn)(void *, int);
    void *ctx;
} HandlerNode;

typedef struct {
    void *init;
    HandlerNode *chain;
    void *unk8;
} EHContext;

void func_002AD758(void) {
    D_00426AC0();
}

void func_002ADA90(void) {
    EHContext *ctx;
    HandlerNode *n;
    int ret;
    void *buf[5];
    void **x;
    volatile char pad[0x750 - 0x100];

    ctx = (EHContext *)D_00426AC4();
    n = ctx->chain;
    if (n == 0) goto L1;

    /* Inline SjLj setup matching GCC 2.9 pattern */
    buf[0] = n;
    buf[1] = 0;
    buf[2] = &buf;
    buf[3] = &&L_setjmp_ret1;  /* return address for longjmp */
    buf[4] = 0;  /* sp placeholder */
    ret = 0;
    goto L_setjmp_ret0;

L_setjmp_ret1:
    ret = 1;

L_setjmp_ret0:
    if (ret == 0) {
        ctx->chain = (HandlerNode *)buf;
        n = *(HandlerNode **)((char *)n + 4);
        if (n != 0) {
            do {
                *(HandlerNode **)((char *)n + 4) = n->next;
                n->fn(n->ctx, 2);
                n = *(HandlerNode **)((char *)n + 4);
            } while (n != 0);
        }
        ctx->chain = *(HandlerNode **)buf;
    } else {
        func_002AD758();
    }

L1:
    ctx = (EHContext *)D_00426AC4();
    n = ctx->chain;
    if (ctx->unk8 == 0 || n == 0) {
        func_002AD758();
        n = ctx->chain;
    }
    x = (void **)((char *)n + 8);
    ctx->chain = (HandlerNode *)*x;
    __builtin_longjmp(x, 1);
}
