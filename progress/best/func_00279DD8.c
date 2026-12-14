/* context.h already includes: s8 u8 s16 u16 s32 u32 s64 u64 f32 f64 */

/* extern declarations from context.h: func_001E4280 func_001E3650 func_0015ACE0 func_00151930 */
/* Extra externs needed for this function */
extern void func_003F9698(void *a, void *b);
extern void func_0023ED98(void *a, s32 b);
extern void func_002B2028(void *a, ...);
extern s32 D_0040E618[];
extern char D_0047A908[], D_0047A9B0[];

/* Struct with local array for stack frame */
typedef struct Obj {
    void *vtable;
    void *p04;
    void *p08;
    void *p0C;
    void *p10;
    void *p14;
    void *p18;
    void *p1C;
    void *p20;
    void *p24;
} Obj;

void func_00279DD8(Obj *arg0)
{
    /* Local array to force stack frame */
    volatile char local[0x50];
    (void)local;

    /* String init call */
    func_003F9698(D_0047A908, D_0047A9B0);

    /* vtable call 1 - offset 0xC */
    {
        void **vt = (void **)arg0->vtable;
        s32 off = *(s16 *)((char *)vt + 8);
        void (*fn)(void *) = (void (*)(void *))vt[2];
        fn((char *)arg0 + off);
    }

    /* vtable call 2 - offset 0x14 */
    {
        void **vt = (void **)arg0->vtable;
        s32 off = *(s16 *)((char *)vt + 0x10);
        void (*fn)(void *) = (void (*)(void *))vt[5];
        fn((char *)arg0 + off);
    }

    /* pop-loop on vector at p1C..p20 */
    {
        if (arg0->p1C != arg0->p20) {
            for (;;) {
                void **it = (void **)arg0->p20;
                void *obj = *(--it);
                arg0->p20 = (void *)it;
                if (obj != NULL) {
                    s32 n = *(s32 *)(obj - 0x10);
                    void *end = (char *)obj + (n * 0x5C);
                    if (obj != end) {
                        char *cur = (char *)end - 0x5C;
                        while (1) {
                            func_0023ED98(cur, 0);
                            if (obj == cur) break;
                            cur -= 0x5C;
                        }
                    }
                    func_002B2028((char *)obj - 0x10);
                }
                if (arg0->p1C == arg0->p20) break;
            }
        }
    }

    /* save fields and free ranges */
    {
        void *v1C = arg0->p1C;
        void *v24 = arg0->p24;
        void *v04 = arg0->p04;
        void *v08 = arg0->p08;
        void *v0C = arg0->p0C;
        void *v10 = arg0->p10;
        void *v14 = arg0->p14;
        void *v18 = arg0->p18;
        void *v20 = arg0->p20;

        s32 c1 = (s32)((char *)v24 - (char *)v1C) >> 2;
        arg0->p24 = NULL;
        arg0->p04 = NULL;
        arg0->p08 = NULL;
        arg0->p0C = NULL;
        arg0->p10 = NULL;
        arg0->p14 = NULL;
        arg0->p18 = NULL;
        arg0->p1C = NULL;
        arg0->p20 = NULL;

        if (c1 != 0) {
            if (c1 * 4 != 0) {
                func_002B2028(v1C);
            } else {
                D_0040E618[-1] = *(void **)D_0040E618;
                D_0040E618[-2] = (void *)v1C;
            }
        }
        {
            s32 c2 = (s32)((char *)v18 - (char *)v10) >> 2;
            if (c2 != 0) {
                if (c2 * 4 != 0) {
                    func_002B2028(v10);
                } else {
                    D_0040E618[-1] = *(void **)D_0040E618;
                    D_0040E618[-2] = (void *)v10;
                }
            }
        }
        {
            s32 c3 = (s32)((char *)v0C - (char *)v04) >> 2;
            if (c3 != 0) {
                if (c3 * 4 != 0) {
                    func_002B2028(v04);
                } else {
                    D_0040E618[-1] = *(void **)D_0040E618;
                    D_0040E618[-2] = (void *)v04;
                }
            }
        }
    }
}
