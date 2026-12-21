typedef struct {
    s16 offset;
    u8 pad[2];
    s32 fn_ptr;
} S_off_t;

typedef struct {
    u8 pad0[4];
    S_off_t *off;
} S_arg_t;

extern s32 func_002AFF80(void*,void*);
extern s32 func_002B0C28(void *(*a)(void), s32 (*b)(void), s32 c, s32 d, s32 (*e)(void), s32 f);
extern s32 *func_002B0400(void);
extern s32 *func_002B05E0(void);
extern s32 *func_002B1330(void);
extern s32 *func_002B12C0(void);
extern s32 *func_002B11E0(void);

s32 func_002B0648(void *arg0, void *arg1, s32 arg2) {
    s32 sp0;

    if (func_002AFF80(arg0, arg1) != 0)
        return arg2;

    sp0 = arg2;

    if (arg1 != 0) {
        S_off_t *p = ((S_arg_t *)arg1)->off;
        void *adj = (char *)arg1 + p->offset;
        if (func_002B0C28((void *(*)(void))p->fn_ptr, func_002B0400, 1, (s32)adj, func_002B05E0, (s32)arg1) != 0)
            return sp0;
    }

    return sp0;
}
