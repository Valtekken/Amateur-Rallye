typedef struct { void *p0; void *p4; void *p8; } V225;
typedef struct { char pad[0x28]; s16 f28; u16 f2a; void *f2c; } VT225;
typedef s32 (*VFn225)(void *, s32, s32);

extern void *D_002AD408(s32);
extern void D_002AD390(void *);
extern s32 func_0011DA70(void *, s32);
extern s32 func_00297500(void);
extern s32 func_002971B0(s32);
extern void func_00297398(s32, s32);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3650(s32, s32);
extern s32 func_00196028(void);
extern s32 func_00195B58(s32, s32);
extern void *func_0017E620(void);
extern void func_001D2458(void *, s32);
extern void func_001D2488(void *, void *);
extern void func_001535C8(V225 *, void *, void *);
extern s32 func_001959D0(s32, s32);
extern void func_001E4040(s32, void *, void *);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_00194C40(void);
extern void func_00193D08(s32, s32);
extern void func_00122DD8(void *);
extern void func_00122B98(void *);

extern char D_00447D78[];
extern char D_00447D98[];
extern char D_00447DB8[];
extern char D_00447DD8[];
extern char D_00447DF8[];

static inline s32 call_cmd_225(void *o, s32 a, s32 b) {
    VT225 *vt = *(VT225 **)o;
    return ((VFn225)vt->f2c)((char *)o + vt->f28, a, b);
}

static inline void push_225(V225 *v, void *p) {
    if (v->p4 != v->p8) {
        if (v->p4) {
            func_001D2488(v->p4, p);
        }
        v->p4 = (char *)v->p4 + 4;
    } else {
        func_001535C8(v, v->p4, p);
    }
}

void func_00122538(void *arg0) {
    char sp[32];
    V225 *temp_17;
    s32 temp_16;
    s32 var_19;

    *(s32 *)((u8 *)arg0 + 0xC) = func_0011DA70(D_002AD408(0x10), 0x11);

    if (func_002971B0(func_00297500()) == -1) {
        func_00297398(func_00297500(), 1);
    }

    var_19 = 0;

    temp_16 = func_001E4280();
    func_001D4040(sp, D_00447D78);
    *(s32 *)((u8 *)arg0 + 0x14) = func_001E3650(temp_16, (s32)sp);

    temp_16 = func_001E4280();
    func_001D4040(sp, D_00447D98);
    *(s32 *)((u8 *)arg0 + 0x10) = func_001E3650(temp_16, (s32)sp);

    if (func_00195B58(func_00196028(), 1) != 0) {
        var_19 = 1;
    } else if (func_00195B58(func_00196028(), 6) != 0) {
        var_19 = 1;
    }

    temp_17 = (V225 *)D_002AD408(0xC);
    *(s32 *)((u8 *)arg0 + 0x38) = 1;
    temp_17->p0 = 0;
    temp_17->p4 = 0;
    temp_17->p8 = 0;

    func_001D2458(sp, call_cmd_225(func_0017E620(), 0x1E, 1));
    push_225(temp_17, sp);
    D_002AD390(*(void **)sp);

    if ((func_001959D0(func_00196028(), 0) != 0) || (var_19 != 0)) {
        func_001D2458(sp, call_cmd_225(func_0017E620(), 0x1E, 2));
        push_225(temp_17, sp);
        D_002AD390(*(void **)sp);
        *(s32 *)((u8 *)arg0 + 0x38) = 2;
    }

    if ((func_001959D0(func_00196028(), 1) != 0) || (var_19 != 0)) {
        func_001D2458(sp, call_cmd_225(func_0017E620(), 0x1E, 3));
        push_225(temp_17, sp);
        D_002AD390(*(void **)sp);
        *(s32 *)((u8 *)arg0 + 0x38) = 3;
    }

    {
        s32 t = *(s32 *)((u8 *)arg0 + 0x38) - 1;
        if (t < *(s32 *)((u8 *)arg0 + 0x14)) {
            *(s32 *)((u8 *)arg0 + 0x14) = t;
        }
    }

    temp_16 = func_001E4280();
    func_001D4040(sp, D_00447DB8);
    func_001E4040(temp_16, sp, temp_17);

    temp_16 = func_001E4280();
    func_001D4040(sp, D_00447DD8);
    func_001E3EC0(temp_16, sp, *(s32 *)((u8 *)arg0 + 0x14));

    temp_16 = func_001E4280();
    func_001D4040(sp, D_00447DF8);
    func_001E3EC0(temp_16, sp, *(s32 *)((u8 *)arg0 + 0x10) + 1);

    func_00193D08(func_00194C40(), 1);
    func_00122DD8(arg0);
    func_00122B98(arg0);

    if (*(s32 *)((u8 *)arg0 + 0x38) == 1) {
        func_00297398(func_00297500(), 2);
    }
}
