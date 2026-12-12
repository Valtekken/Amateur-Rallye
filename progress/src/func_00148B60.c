typedef struct { f32 x, y, z, w; } Vec4;

typedef struct Sub {
    u8 unk0[0x10];
    Vec4 v;          /* 0x10 */
    u8 unk20[0x68];
    s32 count;       /* 0x88 */
} Sub;

typedef struct Arg1 {
    u8 unk0[0x4C];
    Sub *sub;        /* 0x4C */
} Arg1;

typedef struct This {
    u8 unk0[0x14];
    u8 unk14[4];     /* 0x14 */
    u8 unk18[4];     /* 0x18 */
    u8 unk1C[0xA0];
    s32 fBC;         /* 0xBC */
    s32 fC0;
    s32 fC4;
    s32 fC8;
    f32 fCC;
    s32 fD0;
} This;

extern s32 func_001E38F0();
extern s32 func_001E3598();
extern void func_00148C88(This *, Arg1 *, s32);

void func_00148B60(This *this_, Arg1 *arg1)
{
    Sub *p;
    s32 v;

    if (arg1->sub == NULL)
        return;
    if (func_001E38F0(func_001E4280(), this_->unk14) != 0) {
        Vec4 t;
        Vec4 *q;
        p = arg1->sub;
        t.x = 1.0f;
        t.y = 1.0f;
        t.z = 1.0f;
        t.w = 0.0f;
        q = &p->v;
        q->x = t.x;
        q->y = t.y;
        q->z = t.z;
        q->w = t.w;
        p->count++;
    } else {
        v = func_001E3650(func_001E4280(), this_->unk14);
        if (func_001E3598(func_001E4280(), this_->unk18) != 0) {
            v = -1;
            this_->fD0 = 1;
        }
        if (this_->fBC == -1) {
            if (v != this_->fBC) {
                this_->fBC = v;
                this_->fCC = 0.03333333f;
                this_->fC4 = 0;
                this_->fD0 = 0;
                this_->fC8 = 0;
            }
        } else {
            func_00148C88(this_, arg1, v);
        }
    }
}
