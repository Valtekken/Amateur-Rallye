typedef struct Vtbl Vtbl;
typedef struct Obj Obj;

struct Vtbl {
    u8 pad0[0x20];
    s16 off20;
    void (*fn24)(void *, void *, s32, s32);
    s32 pad28;
    s32 pad2C;
    s16 off30;
    void (*fn34)(void *, s32);
};

struct Obj {
    Vtbl *vt;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 pad10;
    s32 pad14;
    s32 f18;
    s32 pad1C;
    s32 pad20;
    s32 f24;
    u8 pad28[0x38];
    s32 f60;
    s32 pad64;
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 pad74;
    s32 f78;
    s32 f7C;
};

extern s32 D_00428F0C;
extern char D_00481590[];
extern char D_004815C0[];
extern s32 func_002C2708(void *, s32, s32);
extern s32 func_002C2848(void *);
extern s32 func_003E0C98(void *, s32, s32);
extern s32 func_003E0DB0(void *);
extern void func_003F9698(const char *, const char *);
extern s32 func_003FA8A4(void *, s32);

s32 func_002C2B98(Obj *arg0)
{
    char buf[0x400];
    s32 ret = 0;
    s32 r;

    if (arg0->f68 == 0) goto end;
    if (arg0->f70 == 0) goto end;
    if (arg0->f6C != 0) goto end;
    if (D_00428F0C != 0) {
        if (arg0->f60 != 0) {
            Vtbl *vt;
            s32 a, b;
            func_003FA8A4(buf, arg0->f4);
            a = arg0->f8;
            b = arg0->fC;
            func_002C2848(arg0);
            vt = arg0->vt;
            vt->fn24((u8 *)arg0 + vt->off20, buf, a, b);
            vt = arg0->vt;
            vt->fn34((u8 *)arg0 + vt->off30, 1);
        }
    }
    if (arg0->f68 == 0) goto end;
    if (arg0->f70 == 0) goto end;
    if (func_003E0DB0(&arg0->f78) != 0) goto end;
    if (D_00428F0C != 0) goto end;
    r = func_003E0C98(&arg0->f78, arg0->f24, 0x200);
    if (r < 0) {
        func_003F9698(D_00481590, D_004815C0);
        goto end;
    }
    arg0->f8 = r;
    arg0->fC = arg0->f7C;
    func_002C2708(arg0, r, arg0->f7C);
    ret = 1;
end:
    arg0->f18 = ret;
    return ret;
}
