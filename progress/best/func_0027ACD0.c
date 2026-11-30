typedef struct Cls {
    void **vt;
    s32 unk4, unk8, unkC, unk10, unk14, unk18, unk1C, unk20, unk24;
} Cls;

extern void func_00259298(void *, s32);
extern void func_003F9698(void *, void *);
extern void D_002AD530(void *);
extern void func_002B2028(void *);
extern void *D_0040E618;
extern char D_0047A908[];
extern char D_0047AA60[];

void func_0027ACD0(Cls *self) {
    s32 sp0, sp4, sp8, sp20, sp24, sp28, sp30, sp34, sp38;
    void *var17;
    void *var16;
    void *temp4;
    s32 temp11;

    func_003F9698(D_0047A908, D_0047AA60);
    {
        void **vt = self->vt;
        ((void (*)(void *))vt[3])((char *)self + *(s16 *)((char *)vt + 0x8));
    }
    {
        void **vt = self->vt;
        ((void (*)(void *))vt[5])((char *)self + *(s16 *)((char *)vt + 0x10));
    }
    temp4 = (char *)self + 0x1C;
    if (self->unk1C != ((Cls *)temp4)->unk4) {
        void *t4 = ((Cls *)temp4)->unk4;
        var17 = ((void **)t4)[-1];
        while (1) {
            t4 = (char *)t4 - 4;
            ((Cls *)temp4)->unk4 = t4;
            if (var17 != NULL) {
                s32 cnt = *(s32 *)((char *)var17 - 0x10);
                void *endp = (char *)var17 + cnt * 0x28;
                if (var17 != endp) {
                    void *p = (char *)endp - 0x28;
                    while (1) {
                        func_00259298(p, 0);
                        if (var17 == p) break;
                        p = (char *)p - 0x28;
                    }
                }
                D_002AD530((char *)var17 - 0x10);
            }
            if (self->unk1C == ((Cls *)temp4)->unk4) break;
            t4 = ((Cls *)temp4)->unk4;
            var17 = ((void **)t4)[-1];
        }
    }
    sp0 = self->unk4;
    sp4 = self->unk8;
    sp8 = self->unkC;
    sp20 = self->unk10;
    sp24 = self->unk14;
    sp28 = self->unk18;
    sp30 = self->unk1C;
    sp34 = self->unk20;
    sp38 = self->unk24;
    self->unk24 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    /* free sp30 array */
    {
        void *t10 = (void *)sp30;
        s32 n = (sp38 - (s32)t10) >> 2;
        if (n != 0) {
            if ((n * 4) != 0) {
                func_002B2028(t10);
            } else {
                *(void **)t10 = ((void **)(&D_0040E618))[-1];
                ((void **)(&D_0040E618))[-1] = t10;
            }
        }
    }
    /* free sp20 array */
    {
        void *p = (void *)sp20;
        s32 n = (sp28 - (s32)p) >> 2;
        if (n != 0) {
            if ((n * 4) != 0) {
                func_002B2028(p);
            } else {
                *(void **)p = ((void **)(&D_0040E618))[-1];
                ((void **)(&D_0040E618))[-1] = p;
            }
        }
    }
    /* free sp0 array */
    {
        void *p = (void *)sp0;
        s32 n = (sp8 - (s32)p) >> 2;
        if (n != 0) {
            if ((n * 4) != 0) {
                func_002B2028(p);
                return;
            } else {
                *(void **)p = ((void **)(&D_0040E618))[-1];
                ((void **)(&D_0040E618))[-1] = p;
            }
        }
    }
}
