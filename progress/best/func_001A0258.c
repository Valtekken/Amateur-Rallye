extern s32 func_00200550(void *, void *, f32, f32);
extern void *func_00201350(void);
extern void func_00267940(void *, void *, f32);

typedef struct {
    u8 pad0[0xC];
    u8 *ptrC;
    u8 pad10[0x1C];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
} S;
typedef struct { u8 pad0[0x50]; u8 *ptr50; } A;

void func_001A0258(S *self, A *arg1) {
    f32 sp[16];
    void *n; s32 flag; f32 dx,dy,dz,d; s32 res; void *list; u8 *o; f32 *a; f32 *b; u8 *p; s32 *pc;

    list = func_00201350(); n = *(void **)list; flag = 0;
    if (n != 0) {
        o = arg1->ptr50;
        res = func_00200550(n, o + 0x50, 4.0f, 1.0f);
        { u8 *obj=(u8*)n; u8 *base=arg1->ptr50; if (res!=0) flag=1;
          a=(f32*)(obj+0xC0); b=(f32*)(base+0x50);
          dx=a[0]-b[0]; dy=a[1]-b[1]; dz=a[2]-b[2]; d=dx*dx+dy*dy+dz*dz;
          if (10000.0f < d) flag = 0; }
        if (flag == 0) {
            list = func_00201350();
            if (*(s32 *)((u8 *)list + 0x10) < 2) { flag = 0; }
            else {
                flag = 0;
                list = func_00201350(); n = *(void **)((u8 *)list + 4);
                o = arg1->ptr50; res = func_00200550(n, o + 0x50, 4.0f, 1.0f);
                { u8 *obj=(u8*)n; u8 *base=arg1->ptr50; if (res!=0) flag=1;
                  a=(f32*)(obj+0xC0); b=(f32*)(base+0x50);
                  dx=a[0]-b[0]; dy=a[1]-b[1]; dz=a[2]-b[2]; d=dx*dx+dy*dy+dz*dz;
                  if (10000.0f < d) flag = 0; }
            }
        }
    }

    if (flag == 0) goto L045C;
    if (self->unk38 != 0) {
        self->unk2C = 1; self->unk38 = 0; self->unk34 = 0; *(s32*)self->ptrC = 0; goto L04C4;
    }
    if (flag == 0) goto L0458;
    pc = (s32*)self->ptrC;
    if (*pc == 1) {
        if (self->unk2C == 0) goto L0420;
        self->unk34 = 1; self->unk38 = 0; goto L04C0;
    }
L0420:
    if (flag == 0) goto L045C;
    if (*(s32*)self->ptrC == 0) {
        if (self->unk2C != 0) goto L0450;
        self->unk38 = 0; self->unk2C = 1; self->unk34 = 0; goto L04C4;
    }
L0450:
    if (flag != 0) goto L04CC;
L0458:
L045C:
    p = self->ptrC;
    if (*(s32*)p == 0) {
        self->unk30 = 0x3C; self->unk38 = 1; self->unk34 = 0; self->unk2C = 0; *(s32*)p = 1; goto L04C8;
    }
    if (flag != 0) goto L04CC;
    if (self->unk38 != 0) goto L04A4;
    if (self->unk34 == 0) goto L04B8;
L04A4:
    if (flag != 0) goto L04CC;
    if (self->unk38 != 0) goto L04D8;
L04B8:
    self->unk38 = 0; self->unk34 = 1;
L04C0:
    self->unk2C = 0;
L04C4:
    self->unk30 = 0;
    goto L04C8;
L04D8:
    goto L04D8b;
L04CC:
L04C8:
    ;
L04D8b:
    if (self->unk38 != 0 && self->unk30 != 0) {
        p = self->ptrC;
        if (self->unk30 == 1) {
            f32 z = 0.0f; f32 t;
            *(f32 *)(p + 0x104) = z; *(f32 *)(p + 0x108) = z; *(f32 *)(p + 0x10C) = z;
            *(f32 *)(p + 0x110) = z; *(f32 *)(p + 0x114) = z; *(f32 *)(p + 0x118) = z;
            *(f32 *)(p + 0x11C) = z; *(f32 *)(p + 0x120) = z; *(f32 *)(p + 0x124) = z;
            t = *(f32 *)(p + 0x20);
            *(f32 *)(p + 0x104) = *(f32 *)(p + 0x11C) * t;
            *(f32 *)(p + 0x108) = *(f32 *)(p + 0x120) * t;
            *(f32 *)(p + 0x10C) = *(f32 *)(p + 0x124) * t;
            sp[0] = *(f32 *)(p + 0x128); sp[1] = *(f32 *)(p + 0x12C); sp[2] = *(f32 *)(p + 0x130);
            func_00267940(self->ptrC, sp, *(f32 *)(p + 0x128));
        } else {
            f32 s = 1.0f / 60.0f; f32 t;
            *(f32 *)(p + 0x104) = *(f32 *)(p + 0x104) * s; *(f32 *)(p + 0x108) = *(f32 *)(p + 0x108) * s; *(f32 *)(p + 0x10C) = *(f32 *)(p + 0x10C) * s;
            *(f32 *)(p + 0x110) = *(f32 *)(p + 0x110) * s; *(f32 *)(p + 0x114) = *(f32 *)(p + 0x114) * s; *(f32 *)(p + 0x118) = *(f32 *)(p + 0x118) * s;
            *(f32 *)(p + 0x11C) = *(f32 *)(p + 0x11C) * s; *(f32 *)(p + 0x120) = *(f32 *)(p + 0x120) * s; *(f32 *)(p + 0x124) = *(f32 *)(p + 0x124) * s;
            t = *(f32 *)(p + 0x20);
            *(f32 *)(p + 0x104) = *(f32 *)(p + 0x11C) * t;
            *(f32 *)(p + 0x108) = *(f32 *)(p + 0x120) * t;
            *(f32 *)(p + 0x10C) = *(f32 *)(p + 0x124) * t;
            sp[0] = *(f32 *)(p + 0x128) * s; sp[1] = *(f32 *)(p + 0x12C) * s; sp[2] = *(f32 *)(p + 0x130) * s;
            func_00267940(self->ptrC, sp, *(f32 *)(p + 0x128) * s);
        }
        self->unk30--;
    }
}
