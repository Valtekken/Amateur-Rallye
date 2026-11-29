typedef struct { f32 x, y, z; } V;
typedef struct { char p[4]; void *ptr4; char p2[8]; void *ptr10; } A;
typedef struct { char p[0x18]; void **b, **e; char p2[0x10]; void *unk2C; } C;
typedef struct { void *next; char p[4]; void *p8; } N;
typedef struct { f32 x, y, z; char p[0x9C-0xC]; f32 a0, a4, a8; char p2[0x11C-0xA8]; f32 b0, b4, b8; char p3[8]; f32 c0, c4, c8; } B;
extern void func_0023F7D8(void *);
extern f32 D_00426508[];

void func_00241578(A *arg1, V *arg2, V *arg3, f32 fp) {
    volatile char pad[0x20];
    f32 acc[3], d[3], cr[3], t[3];
    s32 i, n, cnt;
    C *c;
    B *b;
    void **q, *node;
    f32 s10, s14, s18;
    (void)pad;
    arg2->x = D_00426508[0]; arg2->y = D_00426508[1]; arg2->z = D_00426508[2];
    arg3->x = D_00426508[0]; arg3->y = D_00426508[1]; arg3->z = D_00426508[2];
    c = (C *)arg1->ptr4;
    func_0023F7D8(c);
    b = (B *)arg1->ptr10;
    if (b) {
        n = ((s32)c->e - (s32)c->b) >> 2;
        for (i = 0; i < n; i++) {
            acc[0] = D_00426508[0]; acc[1] = D_00426508[1]; acc[2] = D_00426508[2];
            node = c->b[i];
            q = *(void ***)node;
            if (q != node) {
                do {
                    N *nn = (N *)*q;
                    V *v = (V *)((char *)nn + 0xC);
                    acc[0] += v->x; acc[1] += v->y; acc[2] += v->z;
                    q = *(void ***)q;
                } while (q != *(void ***)node);
            }
            cnt = 0;
            q = *(void ***)node;
            if (q != node) { do { q = *(void ***)q; cnt++; } while (q != *(void ***)node); }
            {
                f32 inv = 1.0f / (cnt >= 0 ? (f32)cnt : 2.0f * (f32)((cnt & 1) | ((u32)cnt >> 1)));
                acc[0] *= inv; acc[1] *= inv; acc[2] *= inv;
            }
            d[0] = acc[0] - b->a0; d[1] = acc[1] - b->a4; d[2] = acc[2] - b->a8;
            cr[0] = b->b4 * d[1] - b->b8 * d[2];
            cr[1] = b->b8 * d[0] - b->b0 * d[1];
            cr[2] = b->b0 * d[2] - b->b4 * d[0];
            {
                N *nn = (N *)node;
                s10 = b->c0 + cr[2]; s14 = *(f32 *)((char *)nn + 0x4) + cr[0]; s18 = *(f32 *)((char *)nn + 0x8) + cr[1];
                {
                    f32 dot = s10 * *(f32 *)((char *)node + 8) + s14 * *(f32 *)((char *)nn + 4) + s18 * *(f32 *)((char *)nn + 8);
                    if (dot > 0.0f) {
                        f32 m = *(f32 *)((char *)node + 0x28);
                        t[0] = -s10 * m * dot * fp; t[1] = -s18 * m * dot * fp; t[2] = -s14 * m * dot * fp;
                        arg2->x += t[0]; arg2->y += t[1]; arg2->z += t[2];
                        d[0] = acc[0] - *(f32 *)b; d[1] = acc[1] - *(f32 *)((char *)b + 4); d[2] = acc[2] - *(f32 *)((char *)b + 8);
                        arg3->x += d[0] * arg2->y - d[1] * arg2->z;
                        arg3->y += d[1] * arg2->z - d[2] * arg2->y;
                        arg3->z += d[2] * arg2->y - d[0] * arg2->z;
                    }
                }
            }
        }
    }
}
