typedef struct { char *b; char *e; char *c; } Vec;
typedef struct { void **b; void **e; void **c; } PVec;

extern void func_0023E538(void *);
extern void func_00273B58(PVec *vec, void **end, void *val);
extern void func_00273EE0(PVec *vec, void **end, void *val);
extern void func_002B2028(void *);
extern void func_003F93CC(char *begin, char *end, int mode);

extern u32 D_0040E618[];
extern f32 D_00426508[3];
extern u8 D_00426658[];
extern u8 D_00426680[];

void func_0023A6D0(void *arg0, f32 f20) {
    void *sp0;
    void *sp4;
    Vec *v10g;
    void *obj;

    v10g = (Vec *)(D_00426658 + 0x10);
    if (v10g->b != v10g->e) {
        PVec *dst = (PVec *)(D_00426658 + 4);
        do {
            v10g->e -= 4;
            obj = *(void **)v10g->e;
            sp0 = obj;
            func_0023E538(obj);
            *(s32 *)((char *)obj + 0xDC) = 1;
            if (dst->e != dst->c) {
                if (dst->e != 0) {
                    *dst->e = obj;
                }
                dst->e++;
            } else {
                func_00273B58(dst, dst->e, &sp0);
            }
        } while (v10g->b != v10g->e);
    }

    {
        Vec *v4 = (Vec *)((char *)arg0 + 4);
        char *b = v4->b;
        char *e = v4->e;
        func_003F93CC(b, e, 0);
        v4->e = e - (e - b);
    }

    {
        Vec *v10 = (Vec *)((char *)arg0 + 0x10);
        char *b10 = v10->b;
        char *e10 = v10->e;
        s32 n = (s32)((e10 - b10) * 0xAAAAAAAB) >> 2;
        if (n > 0) {
            s32 i = n;
            s32 off = 0;
            do {
                Vec *elem = (Vec *)(v10->b + off);
                char *eb = elem->b;
                char *ee = elem->e;
                i--;
                off += 0xC;
                func_003F93CC(eb, ee, 0);
                elem->e = ee - (ee - eb);
            } while (i != 0);
        }

        {
            char *it = v10->b;
            char *end = v10->e;
            s32 total = end - it;
            if (it < end) {
                do {
                    char *ib = *(char **)it;
                    char *ic = *(char **)(it + 8);
                    s32 cnt = (ic - ib) >> 2;
                    if (cnt != 0) {
                        s32 sz = cnt * 4;
                        if (sz == 0) {
                            *(u32 *)ib = D_0040E618[-1];
                            D_0040E618[-1] = (u32)ib;
                        } else {
                            it += 0xC;
                            func_002B2028(ib);
                            if (it < end) continue;
                            else break;
                        }
                    }
                    it += 0xC;
                } while (it < end);
            }
            v10->e = v10->e - total;
        }
    }

    {
        Vec *v10g2 = (Vec *)(D_00426680 + 0x10);
        if (v10g2->b != v10g2->e) {
            PVec *dst = (PVec *)(D_00426680 + 4);
            do {
                char *obj2;
                v10g2->e -= 4;
                obj2 = *(char **)v10g2->e;
                sp4 = obj2;
                *(s32 *)(obj2 + 0x00) = 0;
                *(s32 *)(obj2 + 0x28) = 0;
                *(f32 *)(obj2 + 0x04) = D_00426508[0];
                *(f32 *)(obj2 + 0x08) = D_00426508[1];
                *(f32 *)(obj2 + 0x0C) = D_00426508[2];
                *(f32 *)(obj2 + 0x10) = D_00426508[0];
                *(f32 *)(obj2 + 0x14) = D_00426508[1];
                *(f32 *)(obj2 + 0x18) = D_00426508[2];
                *(s32 *)(obj2 + 0x20) = -1;
                *(s32 *)(obj2 + 0x1C) = -1;
                *(f32 *)(obj2 + 0x50) = D_00426508[0];
                *(f32 *)(obj2 + 0x54) = D_00426508[1];
                *(f32 *)(obj2 + 0x58) = D_00426508[2];
                *(f32 *)(obj2 + 0x2C) = D_00426508[0];
                *(f32 *)(obj2 + 0x30) = D_00426508[1];
                *(f32 *)(obj2 + 0x34) = D_00426508[2];
                *(f32 *)(obj2 + 0x38) = D_00426508[0];
                *(f32 *)(obj2 + 0x3C) = D_00426508[1];
                *(f32 *)(obj2 + 0x40) = D_00426508[2];
                *(s32 *)(obj2 + 0x48) = -1;
                *(s32 *)(obj2 + 0x44) = -1;
                if (dst->e != dst->c) {
                    if (dst->e != 0) *dst->e = obj2;
                    dst->e++;
                } else {
                    func_00273EE0(dst, dst->e, &sp4);
                }
            } while (v10g2->b != v10g2->e);
        }
    }

    {
        Vec *v1C = (Vec *)((char *)arg0 + 0x1C);
        char *b = v1C->b;
        char *e = v1C->e;
        func_003F93CC(b, e, 0);
        v1C->e = e - (e - b);
    }
    *(f32 *)arg0 = f20;
}
