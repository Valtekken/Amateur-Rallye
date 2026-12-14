typedef struct {
    void **vt;   /* 0x00 */
    s32 f04;     /* 0x04 */
    s32 f08;     /* 0x08 */
    s32 f0C;     /* 0x0C */
    s32 f10;     /* 0x10 */
    s32 f14;     /* 0x14 */
    s32 f18;     /* 0x18 */
    s32 f1C;     /* 0x1C */
    s32 f20;     /* 0x20 */
    s32 f24;     /* 0x24 */
} Obj;

extern void func_003F9698(void *, ...);
extern void func_00237BA0(void *, s32);
extern void D_002AD530(void *);
extern void func_002B2028(void *);
extern s32 D_0040E618[];
extern char D_0047A908[], D_0047A958[];

void func_00279658(Obj *self) {
    void **vt;
    s32 *s4;
    char *p;
    void *p17;
    s32 n;
    char *blk;
    s32 v4, v8, vC, v10, v14, v18, v1C, v20, v24;
    s32 count;

    func_003F9698(D_0047A908, D_0047A958);
    vt = *(void ***)self;
    ((void (*)(void *))*(s32 *)((char *)vt + 0xC))((char *)self + *(s16 *)((char *)vt + 8));
    vt = *(void ***)self;
    ((void (*)(void *))*(s32 *)((char *)vt + 0x14))((char *)self + *(s16 *)((char *)vt + 0x10));

    s4 = &self->f1C;
    if (s4[0] != s4[1]) {
        p = (char *)s4[1];
        p17 = *((void **)(p - 4));
        do {
            p -= 4;
            if (p17 != 0) {
                s4[1] = (s32)p;
                n = *((s32 *)((char *)p17 - 0x10));
                for (blk = (char *)p17 + n * 0x1C; blk != (char *)p17; ) {
                    blk -= 0x1C;
                    func_00237BA0(blk, 0);
                }
                D_002AD530((char *)p17 - 0x10);
            }
            if (s4[0] == s4[1]) {
                break;
            }
            p17 = *((void **)((char *)s4[1] - 4));
        } while (1);
    }

    v1C = self->f1C;
    v24 = self->f24;
    count = (v24 - v1C) >> 2;
    v4 = self->f04;
    v8 = self->f08;
    vC = self->f0C;
    v10 = self->f10;
    v14 = self->f14;
    v18 = self->f18;
    v20 = self->f20;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f24 = 0;

    if (count != 0) {
        if (count << 2) {
            func_002B2028((void *)v1C);
        } else {
            *((s32 *)v1C) = D_0040E618[-1];
            D_0040E618[-1] = v1C;
        }
    }
    count = (v18 - v10) >> 2;
    if (count != 0) {
        if (count << 2) {
            func_002B2028((void *)v10);
        } else {
            *((s32 *)v10) = D_0040E618[-1];
            D_0040E618[-1] = v10;
        }
    }
    count = (vC - v4) >> 2;
    if (count != 0) {
        if (count << 2) {
            func_002B2028((void *)v4);
        } else {
            *((s32 *)v4) = D_0040E618[-1];
            D_0040E618[-1] = v4;
        }
    }
}
