extern s32 D_00425DBC;

struct UnkS {
    s32 pad[62];
    f32 f0xF8;
    f32 f0xFC;
    f32 f0x100;
    s32 pad3[6];
    f32 f0x11C;
    f32 f0x120;
    f32 f0x124;
};
struct UnkR {
    s32 pad0;
    struct UnkS *field_0x04;
};
struct UnkQ {
    f32 f0x00;
    s32 pad1[11];
    f32 f0x2C;
    s32 pad2[17];
    s32 f0x74;
};
struct UnkP {
    s32 pad0[3];
    struct UnkR *field_0x0C;
    s32 pad1;
    struct UnkQ *field_0x14;
};
struct Arg0 {
    s32 s0x00;
    s32 s0x04;
    s32 s0x08;
    f32 f0x0C;
    f32 f0x10;
};
struct Arg1 {
    f32 f0x00;
    f32 f0x04;
    s32 pad1[2];
    s32 s0x10;
    s32 s0x14;
    s32 pad2[27];
    s32 s0x84;
    s32 pad3[2];
    struct UnkP *p0x90;
};

extern s32 func_001E3650(s32, s32);
extern s32 func_001E4280(void);
extern void func_00177E50(void *, s32);
extern f32 func_0019ECD0(s32, void *);

void func_0019EAF0(struct Arg0 *arg0, struct Arg1 *arg1) {
    s32 ret = func_001E3650(func_001E4280(), (s32)(u32)arg0);

    if (ret == 1) {
        D_00425DBC = D_00425DBC + 1;
        arg1->f0x00 = 0.0f;
        arg1->f0x04 = 1.0f;
        arg1->s0x10 = 0;
        arg1->s0x14 = 0;
        arg0->s0x08 = arg1->p0x90->field_0x14->f0x74;
    } else if (ret == 2) {
        if (arg0->s0x04 == 1) {
            func_00177E50(arg1->p0x90, 1);
            arg1->p0x90->field_0x14->f0x00 = 0;
            arg1->p0x90->field_0x14->f0x74 = 0;
        }
        arg1->p0x90->field_0x14->f0x2C = func_0019ECD0((s32)(u32)arg0, arg1) * 1.8f;
        arg1->s0x14 = 0;
        arg1->s0x10 = 0;
    } else if (ret == 0) {
        if (arg0->s0x04 == 2) {
            func_00177E50(arg1->p0x90, 0);
            arg1->p0x90->field_0x14->f0x74 = arg0->s0x08;
        }
    } else if (ret == 3) {
        arg1->s0x84 = 1;
        arg1->f0x04 = 1.0f;
        arg1->f0x00 = 0.0f;
        arg1->s0x10 = 0;
        arg1->s0x14 = 0;
        {
            struct UnkP *p = arg1->p0x90;
            struct UnkR *r = p->field_0x0C;
            struct UnkS *s = r->field_0x04;
            f32 v = s->f0x11C * s->f0xF8 + s->f0x120 * s->f0xFC + s->f0x124 * s->f0x100;
            if (v < arg0->f0x10 && (D_00425DBC % 100) == 0) {
                func_00177E50(p, 1);
            }
        }
    }
    arg0->s0x04 = ret;
}
