extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern void func_001D2488(void *, void *);
extern int func_001D4010(int *);
extern void func_001D4040(void *, void *);
extern void func_001D4810(void *, int);
extern void *func_001DF4C8(void *);
extern void *func_001DFA10(int *, int, void *);
extern int func_001E2460(void *, void *);
extern int func_001E2470(void *, void *, int *);
extern int func_001E25B0(void *, void *, int *);
extern int func_001E2790(void *, void *, void *);
extern int func_001E28F8(void *, void *, int *);
extern void *func_001FC500(int, void *);
extern int *func_001FC760(void);
extern void *func_00292330(int, int);
extern int func_00293270(int, int);
extern int func_00293668(void);
extern int func_003FA760(void *, void *);

extern int D_0047B810, D_0047B818, D_0047B820, D_0047B830, D_0047B840, D_0047B848, D_0047B858, D_0047B868, D_0047B878, D_0047B888, D_0047B898, D_0047B8A8, D_0047B8C0, D_0047B8D0, D_0047B8E0, D_0047B8F0, D_0047B900, D_0047B910, D_0047B928, D_0047B938, D_0047B950, D_0047B960, D_0047B980, D_0047B990, D_0047B9A0, D_0047BA00, D_0047BA08, D_0047BA20, D_0047BA40;

int func_00295428(int arg0, unsigned char *arg1) {
    int sp[4];
    int sp10[4]; void *sp14[4];
    int sp20[4]; void *sp34[4]; void *sp44[4];
    int sp50[2];
    unsigned char sp60[0x20];
    int sp64; int sp68; int sp30; int sp40; int saved10;
    unsigned char *o; unsigned char *n;
    int temp_2;
    int v;

    temp_2 = func_00293270(func_00293668(), arg0);
    if (temp_2 == 0) return 0;
    o = (unsigned char*)func_00292330((int)D_002AD408(0xE0), temp_2);
    func_001E2460(sp60, arg1);

    func_001D4040(sp, &D_0047B818);
    if (*(int*)(arg1+0x20) != sp[0]) return 0;

    n = *(unsigned char**)(arg1+0x14);
    saved10 = *(int*)n;
    func_001D2488(sp14, n + 4);
    func_001D4040(sp, &D_0047B810);
    if (saved10 != sp[0]) { D_002AD390(sp14); return 0; }

    func_001D4040(sp, sp14);
    *(int*)(o+0x20) = sp[0];

    if (func_001E2470(sp60, &D_0047B820, &sp64) == 0) return 0;
    *(int*)(o+0x28) = sp64;
    if (func_001E2470(sp60, &D_0047B830, &sp64) == 0) return 0;
    *(int*)(o+0x3C) = (*(int*)(o+0x3C) & ~2) | ((sp64 & 1) << 1);
    if (func_001E2470(sp60, &D_0047B840, &sp64) == 0) return 0;
    *(int*)(o+0x3C) = (*(int*)(o+0x3C) & ~0x20) | ((sp64 & 1) << 5);
    if (func_001E25B0(sp60, &D_0047B848, &sp68) == 0) return 0;
    v = sp68 < 0 ? 0 : (sp68 >= 7 ? 6 : sp68);
    *(signed char*)(o+0xD0) = (signed char)v;
    if (func_001E25B0(sp60, &D_0047B858, &sp68) == 0) return 0;
    v = sp68 < 0 ? 0 : (sp68 >= 7 ? 6 : sp68);
    *(signed char*)(o+0xD1) = (signed char)v;
    if (func_001E25B0(sp60, &D_0047B868, &sp68) == 0) return 0;
    *(int*)(o+0xD4) = sp68 < 0 ? 0 : sp68;

    sp[0] = 0;
    if (func_001E28F8(sp60, &D_0047B878, sp) == 0) return 0;
    func_001D4810(o+0x2C, func_001D4010(sp));
    if (func_001E2790(sp60, &D_0047B888, o+0x50) == 0) return 0;
    if (func_001E2470(sp60, &D_0047B898, &sp64) == 0) return 0;
    *(int*)(o+0x44) = (*(int*)(o+0x44) & ~1) | (sp64 & 1);
    if (func_001E2470(sp60, &D_0047B8A8, &sp64) == 0) return 0;
    *(int*)(o+0x44) = (*(int*)(o+0x44) & ~4) | ((sp64 & 1) << 2);
    if (func_001E2470(sp60, &D_0047B8C0, &sp64) == 0) return 0;
    *(int*)(o+0x44) = (*(int*)(o+0x44) & ~8) | ((sp64 & 1) << 3);
    if (func_001E2470(sp60, &D_0047B8D0, &sp64) == 0) return 0;
    *(int*)(o+0x44) = (*(int*)(o+0x44) & ~0x10) | ((sp64 & 1) << 4);

    sp20[0] = 0;
    if (func_001E28F8(sp60, &D_0047B8E0, sp20) == 0) return 0;
    func_001D4810(o+0x30, func_001D4010(sp20));
    if (func_001E2790(sp60, &D_0047B8F0, o+0x90) == 0) return 0;
    if (func_001E25B0(sp60, &D_0047B900, &sp68) == 0) return 0;
    *(int*)(o+0x34) = sp68;
    if (func_001E25B0(sp60, &D_0047B910, o+0x38) == 0) return 0;
    if (func_001E2470(sp60, &D_0047B928, &sp64) == 0) return 0;
    *(int*)(o+0x40) = (*(int*)(o+0x40) & ~1) | (sp64 & 1);
    if (func_001E2470(sp60, &D_0047B938, &sp64) == 0) return 0;
    *(int*)(o+0x40) = (*(int*)(o+0x40) & ~4) | ((sp64 & 1) << 2);
    if (func_001E2470(sp60, &D_0047B950, &sp64) == 0) return 0;
    *(int*)(o+0x40) = (*(int*)(o+0x40) & ~8) | ((sp64 & 1) << 3);
    if (func_001E2470(sp60, &D_0047B960, &sp64) == 0) return 0;
    *(int*)(o+0x40) = (*(int*)(o+0x40) & ~0x10) | ((sp64 & 1) << 4);

    func_001D4040(sp20, &D_0047B980);
    {
        unsigned char *node = *(unsigned char**)(arg1+0xC);
        if (*(int*)(node+0x20) == sp20[0]) {
            unsigned char *it = *(unsigned char**)(node+0x0);
            int slot = 0;
            while (it != 0) {
                func_001D4040(sp20, &D_0047B990);
                if (*(int*)(it+0x20) == sp20[0]) {
                    unsigned char *inner = *(unsigned char**)(it+0x0);
                    unsigned char *prop = *(unsigned char**)(inner+0x14);
                    sp30 = *(int*)prop;
                    func_001D2488(sp34, prop + 4);
                    func_001D4040(sp20, &D_0047BA00);
                    if (*(int*)(inner+0x20) == sp20[0]) {
                        func_001D4040(sp20, &D_0047B810);
                        if (sp30 == sp20[0]) {
                            if (func_003FA760(&D_0047B9A0, sp34) == 0) {
                                unsigned char *vp = *(unsigned char**)(inner+0x14);
                                sp40 = *(int*)(vp+0x10);
                                func_001D2488(sp44, vp + 0x14);
                                func_001D4040(sp20, &D_0047BA00);
                                if (sp40 == sp20[0]) {
                                    func_001D4040(sp20, sp44);
                                    *(int*)(o + slot*8) = sp20[0];
                                    if (func_003FA760(&D_0047BA08, sp44) != 0) {
                                        if (func_003FA760(&D_0047BA40, sp44) != 0) {
                                            unsigned char *x = *(unsigned char**)(inner+0x4);
                                            if (x != 0) {
                                                int *r = func_001FC760();
                                                if (r != 0 && *r != 0) {
                                                    unsigned char *t = (unsigned char*)func_001FC500(*r, o + slot*8);
                                                    if (t != 0) {
                                                        unsigned char *vt = *(unsigned char**)(t+8);
                                                        unsigned char *r2 = ((unsigned char*(*)(void*, int))(*(void**)(vt+0x1C)))(t + *(short*)(vt+0x18), (int)x);
                                                        if (r2 != 0) {
                                                            void *out;
                                                            sp50[0]=0; sp50[1]=0;
                                                            r2 = (unsigned char*)func_001DFA10(sp50, (int)x, r2);
                                                            out = func_001DF4C8(r2);
                                                            *(void**)(o + 4 + slot*8) = out;
                                                            func_001D4040(sp20, &D_0047BA20);
                                                            *(int*)((unsigned char*)out+0x20) = sp20[0];
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    slot++;
                                }
                                D_002AD390(sp44);
                            }
                            D_002AD390(sp34);
                        }
                    }
                }
                it = *(unsigned char**)(it+0x4);
            }
        }
    }
    D_002AD390(sp14);
    return 1;
}
