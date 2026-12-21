typedef struct {
    u8 pad0[4];
    s32 f4;
    u8 pad8[0xC];
    s16 f14;
    s16 f16;
    u8 pad18[8];
    s32 f20;
    s16 f24;
    s16 f26;
    u16 f28;
    u16 f2A;
    s16 f2C;
    u16 f2E;
    u64 f30;
} State;

extern void func_002C7598(State *);
extern void func_002C76A0(State *);
extern void func_002C76C0(State *);
extern void func_002C7720(State *);
extern void func_002C7788(State *);
extern s32 func_002C77A0(State *);
extern s32 func_002C7880(State *);
extern s16 func_003CA4E0(s16, s16);
extern s32 func_003CA5F8(s16, s16);
extern s32 func_003CA680(s16, s16, s32, s32);
extern s32 func_003CA8C0(s16, s16, s32, s32);
extern s32 func_003CA9F8(s16, s16, s32, s32);
extern s32 func_003CADB0(s16, s16);
extern s32 func_003CAE10(s16, s16);

s32 func_002C7930(State *s) {
    s32 ret = 0;
    s16 v;
    s32 t;

    v = func_003CA4E0(s->f14, s->f16);
    s->f24 = v;
    if ((v << 16) == 0) {
        s->f2E = 0;
        s->f4 = 1;
        s->f26 = 0;
    } else {
        s->f4 = 0;
    }

    switch (s->f26) {
    case 0:
        func_002C7598(s);
        s->f20 = 0;
        if (s->f24 == 6 || s->f24 == 2) {
            t = func_003CA8C0(s->f14, s->f16, 1, 0);
            s->f28 = t;
            if ((t << 16) != 0) {
                s->f2A = func_003CA8C0(s->f14, s->f16, 2, 0);
                if ((s16)s->f2A > 0) s->f28 = s->f2A;
                switch ((s16)(s->f28 - 2)) {
                case 2: s->f26 = 0x28; break;
                case 5: s->f26 = 0x46; break;
                case 1:
                default: s->f26 = 0x63; break;
                case 0:
                case 3:
                case 4: break;
                }
            } else {
                s->f2A = 0;
            }
        }
        break;
    case 0x28:
        if (func_003CA8C0(s->f14, s->f16, 4, -1) != 0) {
            s->f26++;
        } else {
            s->f26 = 0x63;
            func_002C76A0(s);
            break;
        }
        /* fall through */
    case 0x29:
        if (func_003CA9F8(s->f14, s->f16, 1, 0) == 1) s->f26++;
        break;
    case 0x2A:
        if (func_003CA5F8(s->f14, s->f16) == 1) s->f26--;
        if (func_003CA5F8(s->f14, s->f16) == 0) s->f26 = 0;
        break;
    case 0x46:
        func_002C76C0(s);
        if (func_003CADB0(s->f14, s->f16) == 1) s->f26 = 0x4C;
        else s->f26 = 0x50;
        break;
    case 0x4C:
        if (func_003CAE10(s->f14, s->f16) == 1) s->f26++;
        break;
    case 0x4D:
        if (func_003CA5F8(s->f14, s->f16) == 1) s->f26--;
        if (func_003CA5F8(s->f14, s->f16) == 0) {
            s->f26 = 0x50;
            func_002C7720(s);
        }
        break;
    case 0x50:
        if (func_003CA680(s->f14, s->f16, -1, 0) == 0) {
            s->f26 = 0x63;
            s->f30 &= ((u64)0xBFFFFFFF << 5) | 0x1F;
        } else if (func_002C77A0(s)) {
            s->f26 = 0x51;
        }
        break;
    case 0x51:
        if (func_003CA5F8(s->f14, s->f16) == 1) {
            s->f26 = 0x50;
        } else if (func_003CA5F8(s->f14, s->f16) == 0) {
            s->f26 = 0x63;
            func_002C7788(s);
        }
        break;
    case 0x63:
    default:
        if (s->f24 == 7) s->f2E++;
        if (s->f24 == 6 || s->f24 == 2) {
            if (func_002C7880(s)) {
                if (s->f2C != (s16)s->f28) s->f26 = 0;
                else ret = 1;
            }
        }
        break;
    }
    return ret;
}
