/* u8 / s16 / u32 come from include/context.h */
/* func_00151930 / func_001E4280 are declared there too; they are called
   through a cast so their exact prototype doesn't matter here. */

typedef void *(*fpv_v)(void);

typedef struct cHandle { u8 *p; } cHandle;

typedef struct cStr {                       /* 0x60 */
    u8      buf[0x48];                      /* 0x00 inline buffer */
    cHandle data;                           /* 0x48 */
    u32     unk4C, unk50, unk54, unk58, unk5C;
} cStr;

typedef struct cGlobalStr {                 /* D_0040E658 */
    u32  pad00;
    u32  pad04;
    u32  inlineRefs;                        /* 0x08 */
    u8  *data;                              /* 0x0C */
    u8   inlineBuf[0x48];                   /* 0x10 */
} cGlobalStr;

typedef struct cVtbl {
    u8    pad[0x28];
    s16   adj;                              /* 0x28 */
    void (*f2C)(void *);                    /* 0x2C */
} cVtbl;

typedef struct cElem {
    u8     pad00[0x04];
    cVtbl *vt04;                            /* 0x04 */
    u8     pad08[0x0C];
    cVtbl *vt14;                            /* 0x14 */
    u32    owner18;                         /* 0x18 */
    u32    flag1C;                          /* 0x1C */
    u32    flag20;                          /* 0x20 */
    u32    flag24;                          /* 0x24 */
    u8     pad28[0x148];
    u32    obj8_170;                        /* 0x170 */
    u8     pad174[0x0C];
    u32    obj8_180;                        /* 0x180 */
    u8     pad184[0x0C];
} cElem;                                    /* 0x190 */

typedef struct cBlock {
    u32   refcount;                         /* 0x00 */
    u32   pad04[3];
    cElem elem[4];                          /* 0x10 */
} cBlock;                                   /* 0x650 */

typedef struct cSub {
    float   posX, posY, posZ;               /* 0x00 */
    u8      unk0C[0x20];                    /* 0x0C */
    u8      unk2C[0x40];                    /* 0x2C */
    u8      unk6C[0x10];                    /* 0x6C */
    u8      unk7C[0x14];                    /* 0x7C */
    float   unk90;                          /* 0x90 */
    float   unk94[9];                       /* 0x94 */
    u32     unkB8, unkBC;                   /* 0xB8 */
    u8      unkC0[8];                       /* 0xC0 */
    u32     countC8;                        /* 0xC8 */
    u32    *arrCC;                          /* 0xCC */
    u32     unkD0;                          /* 0xD0 */
    u32    *arrD4;                          /* 0xD4 */
    u32    *arrD8;                          /* 0xD8 */
    float   unkDC, unkE0, unkE4;            /* 0xDC */
    u32     unkE8;                          /* 0xE8 */
    cStr    name1;                          /* 0xEC */
    cStr    name2;                          /* 0x14C */
    u8      unk1AC[0x64];                   /* 0x1AC */
    u8      unk210[0x34];                   /* 0x210 */
    cHandle unk244;                         /* 0x244 */
} cSub;                                     /* 0x248 */

typedef struct cMgr1 { u8 p0[0x34]; u32 unk34; u8 p38[0xD4]; u32 unk10C; } cMgr1;
typedef struct cMgr2 { u32 unk00; u32 pad04; u32 unk08; } cMgr2;
typedef struct cMgr3 { u8 p0[0x90]; u32 unk90; u32 unk94; } cMgr3;

typedef struct cObject {
    u32     unk00;
    u32     unk04;
    cSub   *unk08;
    cMgr2  *unk0C;
    cElem  *unk10;
    cMgr1  *unk14;
    cMgr3  *unk18;
    u32     unk1C;
    u8     *unk20;
    u32     unk24;
    u32     unk28;
    u8     *unk2C;
} cObject;

/* ---- globals ---- */
extern cGlobalStr D_0040E658;               /* global default string */
extern cStr       D_0044F6A8;               /* default name literal  */
extern cStr       D_0044FCB8;               /* path prefix           */
extern cStr       D_0044FCC0;               /* path suffix           */
extern cStr       D_0044FCD0;
extern char       D_0044E838[];
extern u8        *D_0040E614;               /* buffer free-list head */

/* ---- callees ---- */
extern void *malloc(u32);
extern void  free(void *);
extern int   func_003FA9B8(const cStr *);
extern void  func_00151A28(cHandle *, int, int, const cStr *, int);
extern void  func_002B2028(void *);
extern void  func_00171308(void *);
extern void  func_00171400(void *);
extern void  func_003F931C(void *, const void *, int);
extern void  func_001D0D38(cStr *, cStr *);
extern void  func_00174600(cElem *);
extern void *func_0016F588(void *);
extern void *func_0016D420(void *, void *);
extern void  func_0016D8B8(void *);
extern void *func_00178B30(void *, int, void *);
extern void  func_00178EC8(void *);
extern void *func_002681F8(void *, int);
extern void  func_00268550(void *, int);
extern void *func_001D4010(void *);
extern int   func_001E38C8(void *, cHandle *);
extern void  func_001D4040(cHandle *, const char *);
extern void *func_0021F4B0(void);
extern void *func_0021E9C0(void *, void *);
extern void  func_003F9698(void *, void *);
extern void *func_001E36D8(void *, cHandle *);
extern void  func_00177DB0(void *, void *);

static void memcpy_b(void *d, const void *s, int n)
{
    u8 *dd = (u8 *)d;
    const u8 *ss = (const u8 *)s;
    while (n-- > 0)
        *dd++ = *ss++;
}

static void handle_init(cHandle *dst)
{
    if (D_0040E658.data != 0) {
        dst->p = (u8 *)((fpv_v)func_00151930)();
    } else {
        D_0040E658.inlineRefs++;
        dst->p = D_0040E658.inlineBuf;
    }
}

static void handle_release(cHandle *h)
{
    u8 *old = h->p;
    h->p = 0;
    if (old == 0)
        return;
    if (--*(u32 *)(old - 0x8) == 0) {
        if (*(u8 **)(old - 0xC) != 0)
            func_002B2028(old - 0x10);
        else {
            *(u8 **)(old - 0x10) = D_0040E614;
            D_0040E614 = old - 0x10;
        }
    }
}

static void handle_assign(cHandle *dst, cHandle *src)
{
    u8 *old = dst->p;
    if (old == src->p)
        return;
    if (old != 0 && --*(u32 *)(old - 0x8) == 0) {
        if (*(u8 **)(old - 0xC) != 0)
            func_002B2028(old - 0x10);
        else {
            *(u8 **)(old - 0x10) = D_0040E614;
            D_0040E614 = old - 0x10;
        }
    }
    if (*(u32 *)(src->p - 0xC) != 0) {
        dst->p = (u8 *)((fpv_v)func_00151930)();
    } else {
        (*(u32 *)(src->p - 0x8))++;
        dst->p = src->p;
    }
}

cObject *func_00176CE0(cObject *self, int a1, const int *a2, cSub *src)
{
    cSub   *sub;
    cBlock *blk;
    cElem  *e;
    cHandle tmp;
    cHandle str;
    float   zero;
    int     i;
    u8     *p;
    void   *v;

    zero = 0.0f;

    self->unk1C = 0;
    self->unk24 = 0;

    sub = (cSub *)malloc(0x248);

    sub->posX = zero;
    sub->posY = zero;
    sub->posZ = zero;
    *(float *)((u8 *)sub + 0x0C) = zero;
    for (p = (u8 *)sub + 0x10; p < (u8 *)sub + 0x28; p += 4)
        *(float *)p = zero;
    *(float *)((u8 *)sub + 0x28) = zero;
    *(float *)((u8 *)sub + 0x2C) = zero;
    for (p = (u8 *)sub + 0x30; p < (u8 *)sub + 0x78; p += 4)
        *(float *)p = zero;
    *(u32 *)((u8 *)sub + 0x3C) = 0;
    *(float *)((u8 *)sub + 0x7C) = zero;
    for (p = (u8 *)sub + 0x80; p < (u8 *)sub + 0x8C; p += 4)
        *(float *)p = zero;
    func_00171308((void *)((u8 *)sub + 0xC0));
    sub->unk90 = zero;

    sub->unkD0 = 1;
    sub->unkE4 = zero;
    sub->unkE8 = 0;
    for (i = 0; i < 9; i++)
        sub->unk94[i] = zero;
    sub->unkB8 = 0;
    sub->unkBC = 0;
    sub->countC8 = 0;
    sub->arrCC = 0;
    sub->arrD4 = 0;
    sub->arrD8 = 0;
    sub->unkDC = zero;
    sub->unkE0 = zero;
    sub->unkE4 = zero;

    /* --- name1 --- */
    handle_init(&sub->name1.data);
    for (i = 0; i < 0x12; i++)
        ((u32 *)&sub->name1)[i] = 0;
    handle_init(&tmp);
    func_00151A28(&tmp, 0, -1, &D_0044F6A8, func_003FA9B8(&D_0044F6A8));
    handle_assign(&sub->name1.data, &tmp);
    sub->name1.unk4C = 0;
    sub->name1.unk50 = 0;
    sub->name1.unk54 = 0;
    sub->name1.unk58 = 0;
    sub->name1.unk5C = 0;

    /* --- name2 --- */
    handle_init(&sub->name2.data);
    for (i = 0; i < 0x12; i++)
        ((u32 *)&sub->name2)[i] = 0;
    handle_init(&tmp);
    func_00151A28(&tmp, 0, -1, &D_0044F6A8, func_003FA9B8(&D_0044F6A8));
    handle_assign(&sub->name2.data, &tmp);
    sub->name2.unk4C = 0;
    sub->name2.unk50 = 0;
    sub->name2.unk54 = 0;
    sub->name2.unk58 = 0;
    sub->name2.unk5C = 0;

    /* --- unk1AC / unk210 / unk244 --- */
    *(u32 *)sub->unk1AC = 0;
    for (p = (u8 *)sub + 0x1B0; p < (u8 *)sub + 0x20C; p += 4)
        *(u32 *)p = 0;
    *(u32 *)sub->unk210 = 0;
    for (p = (u8 *)sub + 0x214; p < (u8 *)sub + 0x240; p += 4)
        *(u32 *)p = 0;
    handle_init(&sub->unk244);

    /* --- deep copy from src --- */
    sub->posX = src->posX;
    sub->posY = src->posY;
    sub->posZ = src->posZ;

    memcpy_b(sub->unk0C, src->unk0C, 0x20);
    if ((((u32)src->unk2C | (u32)sub->unk2C) & 7) != 0)
        memcpy_b(sub->unk2C, src->unk2C, 0x40);   /* ldl/ldr path */
    else
        memcpy_b(sub->unk2C, src->unk2C, 0x40);   /* ld/sd path   */
    memcpy_b(sub->unk7C, src->unk7C, 0x14);

    sub->unk90 = src->unk90;
    for (i = 0; i < 9; i++)
        sub->unk94[i] = src->unk94[i];
    sub->unkB8 = src->unkB8;
    sub->unkBC = src->unkBC;

    func_00171400((void *)((u8 *)sub + 0xC0));

    sub->countC8 = src->countC8;
    sub->arrCC = (u32 *)malloc(src->countC8 * 4);
    func_003F931C(sub->arrCC, src->arrCC, sub->countC8 * 4);

    sub->unkD0 = src->unkD0;
    sub->arrD4 = (u32 *)malloc(sub->countC8 * 4);
    func_003F931C(sub->arrD4, src->arrD4, sub->countC8 * 4);

    sub->arrD8 = (u32 *)malloc(sub->countC8 * 4);
    func_003F931C(sub->arrD8, src->arrD8, sub->countC8 * 4);

    sub->unkDC = src->unkDC;
    sub->unkE0 = src->unkE0;
    sub->unkE4 = src->unkE4;
    sub->unkE8 = src->unkE8;

    func_001D0D38(&sub->name1, &src->name1);
    func_001D0D38(&sub->name2, &src->name2);

    for (i = 0; i < 0x64 / 4; i++)
        *(u32 *)((u8 *)sub + 0x1AC + i * 4) = *(u32 *)(src->unk1AC + i * 4);
    for (i = 0; i < 0x34 / 4; i++)
        *(u32 *)((u8 *)sub + 0x210 + i * 4) = *(u32 *)(src->unk210 + i * 4);

    sub->unk244 = src->unk244;

    self->unk08 = sub;

    /* --- 4-element refcounted list --- */
    self->unk00 = 0;
    self->unk04 = a1;

    blk = (cBlock *)malloc(0x650);
    blk->refcount = 4;
    for (e = blk->elem, i = 0; i < 4; i++, e++)
        func_00174600(e);

    self->unk10 = blk->elem;

    e = &blk->elem[1];
    e->flag1C = 1;
    e->flag20 = 1;
    e->flag24 = 1;
    e->obj8_180 = (u32)self->unk08;
    e->owner18 = (u32)self;
    e->vt14->f2C((u8 *)e + e->vt14->adj);

    e = &blk->elem[0];
    e->owner18 = (u32)self;
    e->flag1C = 1;
    e->flag20 = 0;
    e->flag24 = 1;
    e->obj8_180 = (u32)self->unk08;
    e->vt14->f2C((u8 *)e + e->vt14->adj);

    e = &blk->elem[3];
    e->owner18 = (u32)self;
    e->flag1C = 0;
    e->flag20 = 1;
    e->flag24 = 1;
    e->obj8_180 = (u32)self->unk08;
    e->vt14->f2C((u8 *)e + e->vt14->adj);

    e = &blk->elem[2];
    e->owner18 = (u32)self;
    e->flag1C = 0;
    e->flag20 = 0;
    e->flag24 = 1;
    e->obj8_170 = (u32)self->unk08;
    e->vt04->f2C((u8 *)e + e->vt04->adj);

    /* --- managers --- */
    self->unk14 = (cMgr1 *)func_0016F588(malloc(0x110));
    self->unk14->unk34 = (u32)self;
    self->unk14->unk10C = (u32)self->unk08;
    {
        cVtbl *vt = *(cVtbl **)((u8 *)self->unk14 + 0x14);
        vt->f2C((u8 *)self->unk14 + vt->adj);
    }

    self->unk0C = (cMgr2 *)func_0016D420(malloc(0x64), (void *)&self->unk1C);
    self->unk0C->unk00 = (u32)self;
    self->unk0C->unk08 = (u32)self->unk08;
    func_0016D8B8(self->unk0C);

    self->unk18 = (cMgr3 *)func_00178B30(malloc(0xD0), a1, (void *)&self->unk1C);
    self->unk18->unk90 = (u32)self;
    self->unk18->unk94 = (u32)self->unk08;
    func_00178EC8(self->unk18);

    self->unk2C = (u8 *)func_002681F8(malloc(0x88), 0);
    func_00268550(self->unk2C, 2);

    /* --- "<prefix>" + name + "<suffix>" --- */
    handle_init(&str);
    func_00151A28(&str, 0, -1, &D_0044FCB8, func_003FA9B8(&D_0044FCB8));

    p = (u8 *)func_001D4010((void *)&self->unk1C);
    func_00151A28(&str, *(u32 *)(str.p - 0x10), 0, (cStr *)p, func_003FA9B8((cStr *)p));

    func_00151A28(&str, *(u32 *)(str.p - 0x10), 0, &D_0044FCC0,
                  func_003FA9B8(&D_0044FCC0));

    p = (u8 *)((fpv_v)func_001E4280)();
    if (*(u32 *)(str.p - 0x10) != 0)
        *(u8 *)(str.p + *(u32 *)(str.p - 0x10)) = 0;
    func_001D4040(&tmp, *(u32 *)(str.p - 0x10) ? (char *)str.p : D_0044E838);

    if (func_001E38C8(p, &tmp) == 0) {
        if (self->unk20 == 0) {
            v = func_0021F4B0();
            self->unk20 = (u8 *)func_0021E9C0(v, (void *)&self->unk1C);
        }
        func_003F9698(&D_0044FCD0, func_001D4010(self->unk20 + 0x5C));
    }

    p = (u8 *)((fpv_v)func_001E4280)();
    if (*(u32 *)(str.p - 0x10) != 0)
        *(u8 *)(str.p + *(u32 *)(str.p - 0x10)) = 0;
    func_001D4040(&tmp, *(u32 *)(str.p - 0x10) ? (char *)str.p : D_0044E838);
    func_00177DB0(self, func_001E36D8(p, &tmp));

    self->unk20 = 0;
    self->unk28 = 0;
    handle_release(&str);

    return self;
}
