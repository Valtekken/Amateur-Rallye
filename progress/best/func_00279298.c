typedef struct { s32 f0; s32 f4; s16 f8; s16 fA; void *fC; s16 f10; s16 f12; void *f14; } Vt;
typedef struct { Vt *vt; void *f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; void *f1C; void *f20; void *f24; } Obj;
extern char D_0047A908[];
extern char D_0047A930[];
extern u8 D_0040E618[];
extern void func_003F9698(void *, void *);
extern void func_00234958(void *, s32);
extern void D_002AD530(void *);
extern void func_002B2028(void *);

void func_00279298(Obj *self)
{
    void *obj;
    s32 sp[15];
    s32 n1, n2, n3;
    void **slot;

    func_003F9698(D_0047A908, D_0047A930);
    {
        Vt *vt = self->vt;
        ((void (*)(void *))vt->fC)((u8 *)self + vt->f8);
    }
    {
        Vt *vt = self->vt;
        ((void (*)(void *))vt->f14)((u8 *)self + vt->f10);
    }

    if (self->f1C != self->f20) {
        u8 *endp = (u8 *)self->f20;
        obj = *(void **)(endp - 4);
        do {
            endp -= 4;
            self->f20 = endp;
            if (obj != 0) {
                s32 count = *(s32 *)((u8 *)obj - 0x10);
                u8 *cur = (u8 *)obj + count * 0x28;
                if ((u8 *)obj != cur) {
                    cur -= 0x28;
                    while (1) {
                        func_00234958(cur, 0);
                        if ((u8 *)obj == cur) break;
                        cur -= 0x28;
                    }
                }
                D_002AD530((u8 *)obj - 0x10);
            }
            if (self->f1C == self->f20) break;
            obj = *(void **)((u8 *)self->f20 - 4);
        } while (1);
    }

    sp[0] = (s32)self->f4;
    sp[1] = self->f8;
    sp[2] = self->fC;
    sp[8] = (s32)self->f10;
    sp[9] = self->f14;
    sp[10] = self->f18;
    sp[12] = (s32)self->f1C;
    sp[13] = (s32)self->f20;
    sp[14] = (s32)self->f24;
    n1 = (sp[14] - sp[12]) >> 2;

    self->f24 = 0;
    self->f4 = 0;
    self->f8 = 0;
    self->fC = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;

    if (n1 != 0) {
        if ((u32)(n1 * 4) != 0) func_002B2028((void *)sp[12]);
        else { slot = (void **)(D_0040E618 - 4); *(void **)sp[12] = *slot; *slot = (void *)sp[12]; }
    }
    n2 = (sp[10] - sp[8]) >> 2;
    if (n2 != 0) {
        if ((u32)(n2 * 4) != 0) func_002B2028((void *)sp[8]);
        else { slot = (void **)(D_0040E618 - 4); *(void **)sp[8] = *slot; *slot = (void *)sp[8]; }
    }
    n3 = (sp[2] - sp[0]) >> 2;
    if (n3 != 0) {
        if ((u32)(n3 * 4) != 0) func_002B2028((void *)sp[0]);
        else { slot = (void **)(D_0040E618 - 4); *(void **)sp[0] = *slot; *slot = (void *)sp[0]; }
    }
}
