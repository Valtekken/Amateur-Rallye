extern u32 D_0040E618[];
extern void func_002B2028(void *);
extern void D_002AD390(void *);

typedef struct {
    s32 *start;   /* 0x0 */
    s32 *end;     /* 0x4 */
    s32 *end2;    /* 0x8 */
} S_00362F00_Pool;

typedef struct {
    s32 unk0;     /* 0x0 */
    S_00362F00_Pool *pool;   /* 0x4 */
    u8 pad[0xC];
    s32 unk14;    /* 0x14 */
} S_00362F00_Arg0;

void func_00362F00(S_00362F00_Arg0 *arg0) {
    S_00362F00_Pool *pool;
    s32 *p;
    s32 *end;
    s32 *saved;
    s32 *end2;
    s32 diff;
    s32 n;

    pool = arg0->pool;
    if (pool == 0) {
        return;
    }
    if (arg0->unk14 != 0) {
        p = pool->start;
        end = pool->end;
        saved = p;
        end2 = pool->end2;

        if (p < end) {
            do {
                p = (s32 *)((u8 *)p + 0x30);
            } while (p < end);
        }

        diff = (s32)((u8 *)end2 - (u8 *)saved);
        n = (diff * (s32)0xAAAAAAAB) >> 4;

        if (n != 0) {
            if ((n * 0x30) != 0) {
                func_002B2028(saved);
            } else {
                *saved = D_0040E618[-1];
                D_0040E618[-1] = (u32)saved;
            }
        }

        D_002AD390(pool);
        arg0->pool = 0;
        arg0->unk14 = 0;
        return;
    }
    arg0->pool = 0;
}
