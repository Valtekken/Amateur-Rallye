typedef int s32;
typedef unsigned char u8;
extern void func_001D2458(void *, const char *);
extern void func_001D2900(void *, void *);
extern void *func_001D4010(void *);
extern void func_001D4040(void *, void *);
extern s32 func_001D76D0(s32, void *);
extern void D_002AD390(void *);
extern s32 D_00425DC4;
extern char D_0044EE08[];
extern char D_004724B0[];
extern char D_004724B8[];
extern char D_0048DEA8[];

void func_001A07E0(void *arg0, void *arg1) {
    void *sp0;
    ((s32 *)arg0)[5] = -1;
    if (arg1 != 0) {
        void *b = *(void **)((u8 *)arg1 + 0x50);
        if (b != 0) {
            s32 v = *(s32 *)((u8 *)b + 0x18);
            if (v != 0) {
                ((s32 *)arg0)[6] = v;
                if (D_00425DC4 == 0) {
                    func_001D4040(&D_0048DEA8, D_004724B0);
                    D_00425DC4 = 1;
                }
                ((s32 *)arg0)[5] = func_001D76D0(((s32 *)arg0)[6], &D_0048DEA8);
            }
        }
    }
    func_001D2458(&sp0, D_004724B8);
    func_001D2900(&sp0, func_001D4010((u8 *)arg1 + 0x5C));
    func_001D4040((u8 *)arg0 + 0xC, sp0);
    func_001D4040((u8 *)arg0 + 0x10, D_0044EE08);
    D_002AD390(sp0);
}
