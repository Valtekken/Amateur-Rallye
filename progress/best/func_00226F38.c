typedef struct { char *b; char *e; char *c; } Vec;
extern s32 func_00229A48(void *, void *);
extern void func_0026FA80(Vec *v, void *end, void *val);
extern void func_0026FC40(void *a, Vec *v);
extern void func_002B2028(void *);
extern void func_003F93CC(void *b, void *e, int m);
extern u32 D_0040E618[];
extern f32 D_004264A0;

void func_00226F38(void *arg0) {
    Vec sp;
    s32 i;
    s32 n;
    void *sp30;
    void *sp34;
    void *sp38;
    s32 sp3C;

    n = (*(char **)((char *)arg0 + 4) - *(char **)((char *)arg0 + 0)) >> 2;
    i = 0;
    if (n > 0) {
        do {
            s32 next = i + 1;
            void *p = *(void **)(*(char **)((char *)arg0 + 0) + i * 4);
            sp30 = p;
            if (p != 0) {
                sp.b = 0; sp.e = 0; sp.c = 0;
                func_0026FA80(&sp, 0, &sp30);
                if (next < n) {
                    s32 j = next;
                    do {
                        void *q = *(void **)(*(char **)((char *)arg0 + 0) + j * 4);
                        sp3C = j + 1;
                        sp34 = q;
                        if (q != 0) {
                            s32 k;
                            s32 count = (sp.e - sp.b) >> 2;
                            s32 keep = 1;
                            if (count != 0) {
                                for (k = 0; k < count; k++) {
                                    void *r = *(void **)(sp.b + k * 4);
                                    if (func_00229A48(r, (char *)q + 8) != 0 && func_00229A48(q, (char *)r + 8) != 0) {
                                        f32 f0 = *(f32*)((char*)r+8) * *(f32*)((char*)q+8) + *(f32*)((char*)r+12) * *(f32*)((char*)q+12) + *(f32*)((char*)r+16) * *(f32*)((char*)q+16);
                                        f32 d = 1.0f - f0;
                                        if (d < 0) d = -d;
                                        if (d < D_004264A0) {
                                            f32 d2 = *(f32*)((char*)r+20) - *(f32*)((char*)q+20);
                                            if (d2 < 0) d2 = -d2;
                                            if (d2 < D_004264A0) { /* keep */ } else keep = 0;
                                        } else keep = 0;
                                    } else keep = 0;
                                    if (!keep) break;
                                }
                            }
                            if (keep) {
                                *(void **)(*(char **)((char *)arg0 + 0) + j * 4) = 0;
                                if (sp.e != sp.c) {
                                    if (sp.e != 0) *(void **)sp.e = sp34;
                                    sp.e += 4;
                                } else {
                                    func_0026FA80(&sp, sp.e, &sp34);
                                }
                            }
                        }
                        j = sp3C;
                    } while (j < n);
                }
                {
                    s32 cnt = (sp.c - sp.b) >> 2;
                    if (cnt != 0) {
                        s32 sz = cnt * 4;
                        if (sz != 0) func_002B2028(sp.b);
                        else { *(u32*)sp.b = D_0040E618[-1]; D_0040E618[-1] = (u32)sp.b; }
                    }
                }
            }
            i = next;
        } while (i < n);
    }

    sp.b = 0; sp.e = 0; sp.c = 0;
    {
        s32 j;
        for (j = 0; j < n; j++) {
            void *p = *(void **)(*(char **)((char *)arg0 + 0) + j * 4);
            sp38 = p;
            if (p != 0) {
                if (sp.e != sp.c) {
                    if (sp.e != 0) *(void **)sp.e = p;
                    sp.e += 4;
                } else {
                    func_0026FA80(&sp, sp.e, &sp38);
                }
            }
        }
    }

    {
        char *b = *(char **)((char *)arg0 + 0);
        char *e = *(char **)((char *)arg0 + 4);
        func_003F93CC(b, e, 0);
    }
    func_0026FC40(arg0, &sp);
    func_003F93CC(sp.b, sp.e, 0);
    sp.e = sp.e - (sp.e - sp.b);
    {
        s32 cnt = (sp.c - sp.b) >> 2;
        if (cnt != 0) {
            s32 sz = cnt * 4;
            if (sz != 0) func_002B2028(sp.b);
            else { *(u32*)sp.b = D_0040E618[-1]; D_0040E618[-1] = (u32)sp.b; }
        }
    }

    // Add local char array to adjust stack frame from 0xD0 to 0xF0 (0x20 = 32 bytes)
    char stack_align[32];
    (void)stack_align;
}
