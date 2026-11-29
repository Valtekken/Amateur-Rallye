typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y; s32 z; } V3i;
extern s32 func_00296710(void);
extern s32 func_00296530(s32, void *);
extern s32 func_001D4010(void *);
extern s32 func_003FA9B8(s32);
extern s32 func_00151930(void *);
extern void func_00151A28(void *, s32, s32, s32, s32);
extern void **func_0017E620(void);
extern void func_001D4810(V4 *, void *);
extern void func_002060F8(void **);
extern void func_002062F0(void **, s32);
extern void func_00205CE0(void **, s32);
extern void func_002062A8(void **, V4 *);
extern void func_002063A0(void **, V4 *, s32, s32);
extern void func_00206338(void **, V4 *);
extern void func_002B2028(void *, void *);
extern s32 D_0040E658[];
extern s32 D_0040E618[];
extern char D_0047C250[];

typedef struct { s32 unkC, unk10, unk14, unk18, unk1C; s32 pad[4]; s32 unk30; s32 pad2[8]; s32 unk54, unk58; } A0;
typedef struct { s32 pad[19]; void *unk4C; } A1;

void func_0029F3C8(A0 *arg0, A1 *arg1, s32 arg2) {
    V4 sp10;
    V3i sp20;
    void *sp0;
    void **obj;
    s32 h, v, i;
    void **vt;
    void *vtp;
    void (*fn1)(void *, s32, s32);
    void (*fn2)(void *, s32);
    if (func_00296530(func_00296710(), arg1) != 0) {
        h = func_001D4010((char *)arg1 + 0x5C);
        if (D_0040E658[3] != 0) {
            sp0 = (void *)func_00151930(D_0040E658);
        } else {
            sp0 = (void *)((char *)D_0040E658 + 0x10);
            D_0040E658[2] = D_0040E658[2] + 1;
        }
        *(void **)&sp0 = sp0;
        func_00151A28(&sp0, 0, -1, (s32)h, func_003FA9B8(h));
        obj = (void **)arg1->unk4C;
        func_002060F8(obj);
        func_002062F0(obj, 0);
        func_00205CE0(obj, arg2);
        func_002062F0(obj, 1);
        if (arg0->unkC != 0) {
            i = arg0->unk30;
            v = 0;
            if (i != 0) v = func_003FA9B8(i);
            if (v != 0) {
                vt = func_0017E620();
                vtp = *vt;
                fn1 = *(void (**)(void *, s32, s32))((char *)vtp + 0x34);
                fn1((char *)vt + *(s16 *)((char *)vtp + 0x30), arg0->unkC, (s32)fn1);
                sp10.x = 0.0f; sp10.y = 0.0f; sp10.z = 0.0f; sp10.w = 0.0f;
                func_001D4810(&sp10, D_0047C250);
                func_002062A8(obj, &sp10);
                if (arg0->unk58 != 0) {
                    sp20.z = 0;
                    sp20.x = (f32)(arg0->unk10 + arg0->unk18 + 2);
                    sp20.y = (f32)(arg0->unk14 + arg0->unk1C - 2);
                    func_002063A0(obj, &sp10, arg0->unk18, arg0->unk1C);
                    sp10.x = 0.0f; sp10.w = 1.0f; sp10.y = 0.0f; sp10.z = 0;
                    func_00206338(obj, &sp10);
                    vt = *obj;
                    fn2 = *(void (**)(void *, s32))((char *)vt + 0x14);
                    fn2((char *)obj + *(s16 *)((char *)vt + 0x10), arg0->unk30);
                    func_002062F0(obj, 2);
                }
                sp10.z = 0;
                sp10.x = (f32)(arg0->unk10 + arg0->unk18);
                sp10.y = (f32)(arg0->unk14 + arg0->unk1C);
                func_002063A0(obj, &sp10, arg0->unk18, arg0->unk1C);
                sp10.w = 1.0f; sp10.x = 1.0f; sp10.y = 1.0f; sp10.z = 1.0f;
                func_00206338(obj, &sp10);
                vt = *obj;
                fn2 = *(void (**)(void *, s32))((char *)vt + 0x14);
                fn2((char *)obj + *(s16 *)((char *)vt + 0x10), arg0->unk30);
            }
        }
        func_002062F0(obj, 3);
        if (arg0->unk54 != 0) {
            sp10.x = 0.0f;
            func_001D4810(&sp10, D_0047C250);
            func_002062A8(obj, &sp10);
            sp10.x = 4.0f; sp10.y = 5.0f; sp10.w = 0;
            func_002063A0(obj, &sp10, 0, 0);
            func_00205CE0(obj, arg0->unk54 - 1);
        }
        v = ((s32 *)sp0)[-4] - 1;
        ((s32 *)sp0)[-4] = v;
        if (v == 0) {
            if (((s32 *)sp0)[-3] + 0x10 != 0) {
                func_002B2028((char *)sp0 - 0x10, &sp0);
            } else {
                *(void **)sp0 = (void *)D_0040E618[3];
                D_0040E618[3] = (s32)((char *)sp0 - 0x10);
            }
        }
    }
}
