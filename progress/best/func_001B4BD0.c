typedef struct { u8 pad[0x1B8]; } A;
typedef struct { u8 pad[8]; void *tbl; } R;
typedef struct { u8 pad[0x38]; s16 off; s32 fn; } V;
typedef struct { u8 pad[0x2C]; } E;

extern void *func_002015D8(void);
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, s32);
extern void func_001B4F18(f32 *, void *, s32, s32, void *);
extern void *func_002C3C48(u32, u32, s32);
extern void func_001E9D80(void *, void *, f32 *, void *);
extern void *func_001A12E0(void);

#define L32(p, o) (*(s32 *)((u8 *)(p) + (o)))
#define LF(p, o) (*(f32 *)((u8 *)(p) + (o)))

void func_001B4BD0(f32 *arg0, A *arg1) {
    f32 s[16];
    u8 *p = (u8 *)arg1 + 0xA4;
    u8 *v;
    void *tbl;
    s32 start, next, h, n, i, k, count, diff;
    void *handle;
    E *e;
    V *obj;
    s32 r1, r2;
    f32 t;

    s[0] = 0.0f; s[1] = 0.0f; s[2] = 0.0f;
    s[4] = LF(p, 0);
    s[5] = LF(p, 4);
    s[6] = LF(p, 8);
    L32(arg1, 0x144) = 0;
    L32(arg1, 0xD4) = 0;
    LF(arg1, 0x140) = -6000.0f;

    tbl = ((R *)func_002015D8())->tbl;
    start = L32(arg1, 0xE0);
    while (start != L32(arg1, 0xE4)) {
        h = func_0021F4B0();
        handle = func_0021E9C0(h, start);
        if (handle != 0) {
            f32 *acc = &s[8];
            f32 *tmp = &s[12];
            next = start + 4;
            n = 0;
            v = (u8 *)arg1 + 0x134;
            if (L32(arg1, 0x104) > 0) {
                k = 0;
                do {
                    s32 a = L32(arg1, 0xEC) + k;
                    s32 b = a + 0xC;
                    obj = *(V **)tbl;
                    r1 = ((s32 (*)(void *, s32, s32))obj->fn)((u8 *)tbl + obj->off, a, (s32)handle);
                    obj = *(V **)tbl;
                    r2 = ((s32 (*)(void *, s32, s32))obj->fn)((u8 *)tbl + obj->off, b, (s32)handle);
                    if (r1 != 0 || r2 != 0) {
                        func_001B4F18(tmp, arg1, a, b, handle);
                        s[0] += tmp[0];
                        s[1] += tmp[1];
                        s[2] += tmp[2];
                    }
                    n++;
                    k += 0x38;
                } while (n < L32(arg1, 0x104));
            }
            {
                u32 end = (u32)L32(v, 4);
                u32 cur = (u32)L32(arg1, 0x134);
                diff = (s32)(end - cur);
                while (cur < end) cur += 0x2C;
                L32(v, 4) = (s32)(end - diff);
            }
            {
                void *z = func_002C3C48((u32)L32(v, 4), (u32)L32(v, 4), diff);
                s[12] = 0.0f;
                LF(tmp, 4) = 100.0f;
                s[14] = 0.0f;
                tmp[0] = s[4] + s[12];
                tmp[1] = s[5] + s[13];
                tmp[2] = s[6] + s[14];
                func_001E9D80(z, handle, acc, v);
            }
            count = (s32)(((s32)(L32(v, 4) - L32(arg1, 0x134)) * 0xBA2E8BA3) >> 2);
            if (count > 0) {
                i = count;
                k = 0;
                while (i != 0) {
                    e = (E *)((u8 *)arg1 + L32(arg1, 0x134) + k);
                    if (L32(e, 4) == L32((E *)func_001A12E0(), 0x24)) {
                        t = LF(e, 0xC) + 0.75f;
                        if (s[5] <= t && LF(arg1, 0x140) < t) {
                            L32(arg1, 0x144) = 1;
                            L32(arg1, 0x12C) = 0;
                            LF(arg1, 0x140) = LF(e, 0xC);
                        }
                    }
                    i--;
                    k += 0x2C;
                }
            }
            start = next;
        }
    }
    arg0[0] = s[0]; arg0[1] = s[1]; arg0[2] = s[2];
}
