#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s16 off28;
    /* 0x2A */ u8 pad2A[2];
    /* 0x2C */ void (*fn2C)(void *, s32, s32);
} Vtbl0012FBE8;

typedef struct {
    /* 0x00 */ Vtbl0012FBE8 *vt0;
} Obj0012FBE8;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ s32 w0C;
    /* 0x10 */ s32 w10;
    /* 0x14 */ s32 w14;
    /* 0x18 */ s32 w18;
    /* 0x1C */ s32 w1C;
    /* 0x20 */ s32 w20;
    /* 0x24 */ s32 w24;
    /* 0x28 */ s32 w28;
    /* 0x2C */ s32 w2C;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ s32 w38;
} State0012FBE8;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ s32 w0C;
    /* 0x10 */ s32 w10;
    /* 0x14 */ s32 w14;
} Cfg0012FBE8;

extern u8 D_0040E500[];
extern u8 D_00444878[];
extern u8 D_00449A68[];
extern u8 D_00449A90[];
extern u8 D_00449AC0[];
extern u8 D_00449AF0[];
extern u8 D_00449B20[];
extern u8 D_00449B50[];
extern u8 D_00449B80[];
extern u8 D_00449BB0[];
extern u8 D_00449BD0[];
extern u8 D_00449BE8[];
extern u8 D_00449C10[];
extern u8 D_00449C30[];
extern u8 D_00449C58[];
extern u8 D_00449C80[];
extern u8 D_00449CA8[];
extern u8 D_00449CB0[];
extern u8 D_00449CD8[];
extern u8 D_00449CE0[];
extern u8 D_00449D10[];
extern u8 D_00449D18[];
extern u8 D_00449D20[];
extern u8 D_00449D28[];
extern u8 D_00449D30[];
extern u8 D_00449D58[];
extern u8 D_00449D60[];
extern u8 D_00449D88[];
extern u8 D_00449D90[];
extern u8 D_00449DC0[];
extern u8 D_00449DC8[];
extern u8 D_00449DF0[];
extern u8 D_00449DF8[];
extern u8 D_00449E20[];
extern u8 D_00449E28[];
extern u8 D_00449E30[];

extern void func_001D4040(void *dst, const void *src);
extern void func_001E3EC0(void *dev, void *key, s32 val);
extern void func_003FA310(void *dst, const void *src, s32 arg);
extern State0012FBE8 *func_001E3820(void *dev, void *key, void *cfg);
extern Obj0012FBE8 **func_0017E620(void);
extern void func_001E3FB0(void *dev, void *key, void *param);
extern void func_001D2458(void *dst, const void *src);
extern void func_001E3FE0(void *dev, void *key, void *dst, void *ctx);
extern void D_002AD390(void *handle);

static void apply_indexed_param_0012FBE8(
    void *key,
    s32 index,
    s32 kind,
    void *dst_param,
    void *ctx
) {
    void *dev = func_001E4280();
    if (index != -1) {
        u8 *tbl = D_0040E500;
        Obj0012FBE8 **obj_pp;
        Obj0012FBE8 *obj;
        Vtbl0012FBE8 *vt;

        func_001D4040(key, *(void **)(tbl + (index << 2)));
        obj_pp = func_0017E620();
        obj = *obj_pp;
        vt = obj->vt0;
        vt->fn2C((u8 *)obj + vt->off28, 0x2E4, kind);
        func_001D4040(dst_param, obj_pp);
    } else {
        u8 *tbl = D_0040E500;
        func_001D4040(key, *(void **)(tbl + (index << 2)));
        func_001D4040(dst_param, D_00444878);
    }
    func_001E3FB0(dev, key, ctx);
}

static void apply_fixed_param_0012FBE8(
    void *key,
    const void *key_src,
    s32 kind,
    void *dst_param,
    void *ctx
) {
    void *dev = func_001E4280();
    Obj0012FBE8 **obj_pp;
    Obj0012FBE8 *obj;
    Vtbl0012FBE8 *vt;

    func_001D4040(key, key_src);
    obj_pp = func_0017E620();
    obj = *obj_pp;
    vt = obj->vt0;
    vt->fn2C((u8 *)obj + vt->off28, 0x2E4, kind);
    func_001D4040(dst_param, obj_pp);
    func_001E3FB0(dev, key, ctx);
}

static void apply_cond_fallback_param_0012FBE8(
    void *key,
    const void *key_src,
    s32 cond,
    s32 kind,
    void *dst_param,
    void *ctx
) {
    if (cond != 0) {
        apply_fixed_param_0012FBE8(key, key_src, kind, dst_param, ctx);
    } else {
        void *dev = func_001E4280();
        func_001D4040(key, key_src);
        func_001D4040(dst_param, D_00444878);
        func_001E3FB0(dev, key, ctx);
    }
}

static void run_pair_step_0012FBE8(
    void *key_buf,
    void *param_buf,
    const void *k_src,
    const void *p_src,
    void *ctx
) {
    void *dev = func_001E4280();
    func_001D4040(key_buf, k_src);
    func_001D4040(param_buf, p_src);
    func_001E3FE0(dev, key_buf, param_buf, ctx);
    D_002AD390(*(void **)param_buf);
    D_002AD390(*(void **)key_buf);
}

void func_0012FBE8(Cfg0012FBE8 *arg0) {
    u8 stack_buf[0x180];
    u8 *key_buf = stack_buf + 0x100;
    u8 *param_buf = stack_buf + 0x110;
    State0012FBE8 *state;

    func_001D4040(key_buf, D_00449A90);
    func_001E3EC0(func_001E4280(), key_buf, (u32)arg0->w10 > 0U ? 1 : 0);

    func_001D4040(key_buf, D_00449AC0);
    func_001E3EC0(func_001E4280(), key_buf, ((u32)arg0->w10 ^ 4U) > 0U ? 1 : 0);

    func_001D4040(key_buf, D_00449AF0);
    func_001E3EC0(func_001E4280(), key_buf, ((u32)arg0->w0C ^ 1U) < 1U ? 1 : 0);

    func_001D4040(key_buf, D_00449B20);
    func_001E3EC0(func_001E4280(), key_buf, (u32)arg0->w0C < 1U ? 1 : 0);

    func_001D4040(key_buf, D_00449B50);
    func_001E3EC0(func_001E4280(), key_buf, ((u32)arg0->w14 ^ 1U) < 1U ? 1 : 0);

    func_001D4040(key_buf, D_00449B80);
    func_001E3EC0(func_001E4280(), key_buf, (u32)arg0->w14 < 1U ? 1 : 0);

    func_003FA310(stack_buf, D_00449BB0, arg0->w10);
    func_001D4040(key_buf, stack_buf);
    func_001D4040(param_buf, D_00449BD0);

    state = func_001E3820(func_001E4280(), key_buf, param_buf);
    if (state == NULL) {
        return;
    }

    apply_indexed_param_0012FBE8(key_buf, state->w2C, 1, stack_buf + 0x120, key_buf);
    apply_indexed_param_0012FBE8(key_buf, state->w30, 2, stack_buf + 0x140, key_buf);
    apply_indexed_param_0012FBE8(key_buf, state->w34, 6, stack_buf + 0x160, key_buf);
    apply_indexed_param_0012FBE8(key_buf, state->w24, 0xA, param_buf, arg0);
    apply_indexed_param_0012FBE8(key_buf, state->w28, 9, param_buf, arg0);
    apply_indexed_param_0012FBE8(key_buf, state->w1C, 4, param_buf, arg0);
    apply_indexed_param_0012FBE8(key_buf, state->w20, 5, param_buf, arg0);
    apply_indexed_param_0012FBE8(key_buf, state->w38, 8, param_buf, arg0);

    apply_fixed_param_0012FBE8(key_buf, D_00449BE8, 3, param_buf, arg0);
    apply_fixed_param_0012FBE8(arg0, D_00449C10, 3, arg0, arg0);
    apply_cond_fallback_param_0012FBE8(arg0, D_00449C30, state->w10, 1, arg0, arg0);
    apply_cond_fallback_param_0012FBE8(key_buf, D_00449C58, state->w0C, 2, param_buf, arg0);

    if (state->w18 != 0) {
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449C80, D_00449CA8, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449CB0, D_00449CD8, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449CE0, D_00449D10, arg0);
    } else {
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449C80, D_00449D18, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449CB0, D_00449D20, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449CE0, D_00449D28, arg0);
    }

    run_pair_step_0012FBE8(key_buf, param_buf, D_00449D30, D_00449D58, arg0);
    run_pair_step_0012FBE8(key_buf, param_buf, D_00449D60, D_00449D88, arg0);
    run_pair_step_0012FBE8(key_buf, param_buf, D_00449D90, D_00449DC0, arg0);

    if (state->w14 != 0) {
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449DC8, D_00449DF0, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449DF8, D_00449E20, arg0);
    } else {
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449DC8, D_00449E28, arg0);
        run_pair_step_0012FBE8(key_buf, param_buf, D_00449DF8, D_00449E30, arg0);
    }

    apply_indexed_param_0012FBE8(key_buf, 0, 0xB, param_buf, arg0);
}
