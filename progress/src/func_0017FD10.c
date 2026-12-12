typedef struct { u32 a, b; } Elem;

typedef struct {
    u8 pad0[8];
    void *vt;        /* 0x08 */
    Elem *begin;     /* 0x0C */
    Elem *end;       /* 0x10 */
    Elem *cap;       /* 0x14 */
    u8 pad18[4];
    void *p1C;       /* 0x1C */
    void *p20;       /* 0x20 */
    void *p24;       /* 0x24 */
    void *p28;       /* 0x28 */
    void *p2C;       /* 0x2C */
    void *p30;       /* 0x30 */
    void *p34;       /* 0x34 */
    u8 pad38[0xC];
    void *p44;       /* 0x44 */
} T;

extern void *D_00473E10;
extern void *D_0044DCD8;
extern s32 D_0040E618[];
extern void D_002AD530(void *);
extern void func_002B2028(void *);
extern void D_002AD390(void *);

void func_0017FD10(T *this_, s32 flags)
{
    Elem **vec;
    Elem *p, *e, *b;
    s32 n, sz;

    this_->vt = &D_00473E10;
    if (this_->p1C) D_002AD530(this_->p1C);
    if (this_->p20) D_002AD530(this_->p20);
    if (this_->p24) D_002AD530(this_->p24);
    if (this_->p28) D_002AD530(this_->p28);
    if (this_->p2C) D_002AD530(this_->p2C);
    if (this_->p44) D_002AD530(this_->p44);
    if (this_->p30) D_002AD530(this_->p30);
    if (this_->p34) D_002AD530(this_->p34);

    vec = &this_->begin;
    p = vec[0];
    e = vec[1];
    while (p < e)
        p++;

    b = vec[0];
    n = ((s32)vec[2] - (s32)b) >> 3;
    if (n != 0) {
        sz = n << 3;
        if (sz != 0) {
            func_002B2028(b);
        } else {
            s32 t = D_0040E618[-1];
            *(s32 *)b = t;
            D_0040E618[-1] = (s32)b;
        }
    }

    this_->vt = &D_0044DCD8;
    if (flags & 1)
        D_002AD390(this_);
}
