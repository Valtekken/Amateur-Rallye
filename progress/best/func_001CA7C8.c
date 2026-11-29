extern void *func_00152D28(s32);
extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);
extern void func_003F93CC(void *, void *, s32);
extern void *D_0040E618;

typedef struct { u8 *b; u8 *e; u8 *c; } S_CA7C8;

void *func_001CA7C8(S_CA7C8 *arg0, S_CA7C8 *arg1) {
    u8 *v16;
    s32 n19;
    if (arg1 != arg0) {
        u8 *e1 = arg1->e;
        u8 *b1 = arg1->b;
        u8 *b0 = arg0->b;
        s32 n = (s32)(e1 - b1) >> 2;
        if ((u32)(((s32)(arg0->c - b0) >> 2)) < (u32)n) {
            n19 = n * 4;
            if (n != 0) {
                if (n19 != 0) {
                    v16 = func_002B1FC0(n19);
                    if (v16 == NULL) v16 = func_003D2910(n19);
                } else if (((void **)&D_0040E618)[-1] != NULL) {
                    v16 = ((void **)&D_0040E618)[-1];
                    ((void **)&D_0040E618)[-1] = *(void **)v16;
                } else {
                    v16 = func_00152D28(0);
                }
            } else {
                v16 = NULL;
                n19 = 0;
            }
            func_003F93CC(v16, b1, ((s32)(e1 - b1) >> 2) * 4);
            {
                u8 *old = arg0->b;
                s32 cnt = (s32)(arg0->c - old) >> 2;
                if (cnt != 0) {
                    if (cnt * 4 != 0) func_002B2028(old);
                    else { *(void **)old = ((void **)&D_0040E618)[-1]; ((void **)&D_0040E618)[-1] = old; }
                }
            }
            arg0->b = v16;
            arg0->c = v16 + n19;
        } else {
            u8 *e0 = arg0->e;
            u8 *p;
            s32 cnt0 = (s32)(e0 - b0) >> 2;
            if ((u32)cnt0 >= (u32)n) {
                func_003F93CC(b0, b1, cnt0 * 4);
                n19 = n * 4;
            } else {
                func_003F93CC(b0, b1, n * 4);
                p = b0 + (e0 - b0);
                n19 = n * 4;
                func_003F93CC(e0, b1 + (e0 - b0), (s32)(e1 - (b1 + (e0 - b0))) >> 2 * 4);
            }
        }
        arg0->e = arg0->b + n19;
    }
    return arg0;
}
