typedef struct { f32 x, y, z, w; } V4;

typedef struct {
    char pad0[0xC];
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    char pad34[0x20];
    s32 f54;
    s32 f58;
} A0;

typedef struct {
    char pad0[0x4C];
    void *f4C;
    char pad50[0xC];
    void *f5C;
} A1;

extern s32 func_00296710(void);
extern s32 func_00296530(s32, void *);
extern s32 func_001D4010(void *);
extern s32 func_003FA9B8(s32);
extern s32 func_00151930(void *);
extern void func_00151A28(void *, s32, s32, s32, s32);
extern void *func_0017E620(void);
extern void func_001D4810(V4 *, void *);
extern void func_002060F8(void **);
extern void func_002062F0(void **, s32);
extern void func_00205CE0(void **, s32);
extern void func_002062A8(void **, V4 *);
extern void func_002063A0(void **, V4 *);
extern void func_00206338(void **, V4 *);
extern void func_002B2028(void *, void *);

extern s32 D_0040E658[];
extern s32 D_0040E618[];
extern char D_0047C250[];

void func_0029F3C8(A0 *arg0, A1 *arg1, s32 arg2) {
    V4 sp20;
    V4 sp10;
    void *sp0;
    void **obj;
    void **vt;
    s32 h;
    s32 v;

    if (func_00296530(func_00296710(), arg1) != 0) {
        h = func_001D4010((char *)arg1 + 0x5C);
        if (D_0040E658[3] != 0) {
            sp0 = (void *)func_00151930(D_0040E658);
        } else {
            sp0 = (void *)((char *)D_0040E658 + 0x10);
            D_0040E658[2] = D_0040E658[2] + 1;
        }
        func_00151A28(&sp0, 0, -1, h, func_003FA9B8(h));

        obj = (void **)arg1->f4C;
        func_002060F8(obj);
        func_002062F0(obj, 0);
        func_00205CE0(obj, arg2);
        func_002062F0(obj, 1);

        if (arg0->f0C != 0) {
            v = 0;
            if (arg0->f30 != 0)
                v = func_003FA9B8(arg0->f30);
            if (v != 0) {
                void *r;
                vt = (void **)func_0017E620();
                r = ((void *(*)(void *, s32))*(void **)((char *)*vt + 0x34))((char *)vt + *(s16 *)((char *)*vt + 0x30), arg0->f0C);
                sp10.x = 0.0f;
                func_001D4810(&sp10, r);
                func_002062A8(obj, &sp10);
                if (arg0->f58 != 0) {
                    sp20.z = 0;
                    sp20.x = (f32)(arg0->f10 + arg0->f18 + 2);
                    sp20.y = (f32)(arg0->f14 + arg0->f1C - 2);
                    func_002063A0(obj, &sp20);
                    sp10.x = 0.0f;
                    sp10.y = 0.0f;
                    sp10.z = 0.0f;
                    sp10.w = 1.0f;
                    func_00206338(obj, &sp10);
                    vt = (void **)*obj;
                    ((void (*)(void *, s32))*(void **)((char *)vt + 0x14))((char *)obj + *(s16 *)((char *)vt + 0x10), arg0->f30);
                    func_002062F0(obj, 2);
                }
                sp10.z = 0;
                sp10.x = (f32)(arg0->f10 + arg0->f18);
                sp10.y = (f32)(arg0->f14 + arg0->f1C);
                func_002063A0(obj, &sp10);
                sp10.w = 1.0f;
                sp10.x = 1.0f;
                sp10.y = 1.0f;
                sp10.z = 1.0f;
                func_00206338(obj, &sp10);
                vt = (void **)*obj;
                ((void (*)(void *, s32))*(void **)((char *)vt + 0x14))((char *)obj + *(s16 *)((char *)vt + 0x10), arg0->f30);
            }
        }

        func_002062F0(obj, 3);
        if (arg0->f54 != 0) {
            sp10.x = 0.0f;
            func_001D4810(&sp10, D_0047C250);
            func_002062A8(obj, &sp10);
            sp10.x = 4.0f;
            sp10.y = 5.0f;
            sp10.z = 0.0f;
            func_002063A0(obj, &sp10);
            func_00205CE0(obj, arg0->f54 - 1);
        }

        v = ((s32 *)sp0)[-2] - 1;
        ((s32 *)sp0)[-2] = v;
        if (v == 0) {
            if (((s32 *)sp0)[-3] + 0x10 != 0) {
                func_002B2028((char *)sp0 - 0x10, sp0);
            } else {
                ((s32 *)sp0)[-4] = D_0040E618[-1];
                D_0040E618[-1] = (s32)((char *)sp0 - 0x10);
            }
        }
    }
}
