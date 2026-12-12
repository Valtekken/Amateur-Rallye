typedef struct Vec3 { float x; float y; float z; } Vec3;

extern void func_002060F8(void *);
extern void func_002062A8(void *, void *);
extern void func_002063A0(void *, void *);
extern void func_00206338(void *, void *);
extern s32 func_002AD350(float);
extern void func_003FA310(char *, char *, s32);
extern s32 func_00193B60(void);
extern s32 func_00192398(s32, s32);
extern s32 func_001189C0(void);
extern void func_00205CE0(void *, s32);

extern char D_0044AB38[];
extern char D_0044C5B0[];
extern char D_0048DD00[];
extern char D_0048DD10[];
extern char D_0048DD20[];

static inline void vcall(void *obj, void *arg)
{
    char *vtable = *(char **)obj;
    s16 off = *(s16 *)(vtable + 0x10);
    void (*fn)(void *, void *) = *(void (**)(void *, void *))(vtable + 0x14);
    fn((char *)obj + off, arg);
}

void func_00150B28(void *arg0, s32 arg1, s32 arg2, float arg3)
{
    char *base = (char *)arg0;
    void *obj;
    char buf[0x20];
    Vec3 v;
    s32 tmp;
    s32 base2;
    Vec3 *vp;
    volatile int pad[4];

    if (arg2 < 0) return;
    if (arg1 < 0) return;
    if (arg1 >= *(s32 *)(base + 0xB0)) return;

    obj = *(void **)(*(s32 *)(base + 0x1C) + arg1 * 4);
    obj = *(void **)((char *)obj + 0x4C);

    func_002060F8(obj);
    func_002062A8(obj, base + 0xC);

    vp = &v;
    v.y = 0.0f;
    v.x = 35.0f;
    v.z = 0.0f;
    func_002063A0(obj, vp);

    if ((arg2 == *(s32 *)(base + 0x18)) || (arg3 == 0.0f)) {
        func_00206338(obj, D_0048DD00);
        vcall(obj, D_0044C5B0);
    } else {
        if (arg3 > 0.0f) {
            func_00206338(obj, D_0048DD10);
        } else {
            func_00206338(obj, D_0048DD20);
        }
        func_003FA310(buf, D_0044AB38, func_002AD350(arg3));
        vcall(obj, buf);
    }

    func_00206338(obj, D_0048DD00);

    v.x = 0.0f;
    v.y = -4.0f;
    v.z = 0.0f;
    func_002063A0(obj, vp);

    func_002062A8(obj, base + 0x10);

    tmp = func_00192398(func_00193B60(), arg2);
    base2 = func_001189C0();
    func_00205CE0(obj, *(s32 *)(base2 + tmp * 0x34 + 0x18));
    (void)pad;
}
