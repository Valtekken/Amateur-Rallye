#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Vec3f001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0xA0];
    /* 0xA0 */ Vec3f001A1D38 vA0;
    /* 0xAC */ Vec3f001A1D38 vAC;
    /* 0xB8 */ u8 padB8[4];
    /* 0xBC */ u8 bBC[1];
} SubObj001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ SubObj001A1D38 *sub0C;
} SlotWrap001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ u32 end_off04;
} Range001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ u32 start_off14;
} Target001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ Range001A1D38 *range04;
    /* 0x08 */ Target001A1D38 *target08;
    /* 0x0C */ u8 pad0C[0x1C];
    /* 0x28 */ s32 w28;
    /* 0x2C */ s32 w2C;
    /* 0x30 */ s32 w30;
    /* 0x34 */ s32 w34;
    /* 0x38 */ u8 pad38[8];
    /* 0x40 */ s32 w40;
    /* 0x44 */ u8 pad44[4];
    /* 0x48 */ s32 w48;
    /* 0x4C */ u8 pad4C[0x48];
    /* 0x94 */ f32 f94;
    /* 0x98 */ f32 f98;
    /* 0x9C */ f32 f9C;
    /* 0xA0 */ f32 fA0;
    /* 0xA4 */ f32 fA4;
} StreamTarget001A1D38;

typedef struct {
    /* 0x00 */ s32 count0;
    /* 0x04 */ u8 pad4[4];
    /* 0x08 */ StreamTarget001A1D38 *target8;
} StreamMeta001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ StreamMeta001A1D38 *meta0C;
    /* 0x10 */ s32 idx10;
    /* 0x14 */ u8 pad14[8];
    /* 0x1C */ u8 *buf1C;
    /* 0x20 */ u32 stream_pos20;
    /* 0x24 */ Vec3f001A1D38 *arr24;
    /* 0x28 */ s32 *arr28;
    /* 0x2C */ u8 pad2C[8];
    /* 0x34 */ f32 *arr34;
    /* 0x38 */ u8 pad38[8];
    /* 0x40 */ void *arr40;
    /* 0x44 */ u8 pad44[8];
    /* 0x4C */ void *arr4C;
    /* 0x50 */ u8 pad50[8];
    /* 0x58 */ void *arr58;
    /* 0x5C */ u8 pad5C[8];
    /* 0x64 */ s32 done64;
} StreamCtx001A1D38;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ u32 limit8;
} StreamInfo001A1D38;

extern s32 D_00425DD0;
extern u8 D_0044E920[];
extern u8 D_0044FC28[];
extern u8 D_0046F820[];
extern u8 D_004725A8[];
extern u8 D_0048DEB0[];

extern StreamInfo001A1D38 *func_001A1650(void);
extern void *func_00194C40(void);
extern s32 func_00193BE0(void *arg0);
extern void *func_002003C0(void);
extern void func_00200270(void *arg0);
extern void func_003ED178(void);
extern void func_003F9698(const void *a, const void *b, s32 code);
extern void func_002A2458(void);
extern void func_001D4040(void *dst, const void *src);
extern void func_002A1D30(void *arg0, void *arg1, s32 a, s32 b);
extern void func_001E3E90(void *arg0, f32 val, void *arg2);
extern void func_001E3D10(void *arg0, void *arg1, s32 flag);
extern s32 func_001E3820(void *arg0, void *arg1, void *arg2);
extern void *func_0021F4B0(void);
extern s32 func_0021E9C0(void *arg0, void *arg1);
extern void func_00205580(Vec3f001A1D38 *v, u8 *dst_flag);
extern void func_0027C7A0(Vec3f001A1D38 *v);

static f32 read_f32_bytes_001A1D38(const u8 *p) {
    union {
        u8 b[4];
        f32 f;
    } cvt;
    cvt.b[0] = p[0];
    cvt.b[1] = p[1];
    cvt.b[2] = p[2];
    cvt.b[3] = p[3];
    return cvt.f;
}

void func_001A1D38(StreamCtx001A1D38 *arg0) {
    StreamInfo001A1D38 *info;
    s32 i;
    s32 byte_off;

    if (arg0->done64 != 0) {
        return;
    }

    info = func_001A1650();
    if (arg0->stream_pos20 < info->limit8) {
        void *stream = func_00194C40();
        if (func_00193BE0(stream) != 0) {
            u8 stack_cfg[0x30];
            void *init_obj = func_002003C0();
            func_00200270(init_obj);
            func_003ED178();
            func_003F9698(D_0046F820, D_004725A8, 0x6B);
            func_002A2458();
            func_001D4040(stack_cfg, D_0044E920);
            func_002A1D30(init_obj, stack_cfg, 1, 1);
            arg0->done64 = 1;
            return;
        }
    }

    if (arg0->meta0C->count0 <= 0) {
        arg0->idx10 += 1;
        return;
    }

    i = 0;
    byte_off = 0;
    do {
        s32 thresh = arg0->arr28[i];

        if (thresh != 0 && arg0->idx10 >= thresh) {
            func_001E3E90(func_001E4280(), arg0->arr34[i], (u8 *)arg0->arr40 + byte_off);
            func_001E3D10(func_001E4280(), (u8 *)arg0->arr4C + byte_off, 1);
        }

        if (func_001E3820(func_001E4280(), (u8 *)arg0->arr58 + byte_off, &arg0->pad14[0]) != 0) {
            StreamTarget001A1D38 *tgt = arg0->meta0C->target8;
            if (tgt != NULL) {
                u32 pos = arg0->stream_pos20;
                u8 *buf = arg0->buf1C;
                u8 flags;

                if (arg0->idx10 == 0) {
                    tgt->f94 = read_f32_bytes_001A1D38(buf + pos);
                    pos += 4;
                    tgt->f98 = read_f32_bytes_001A1D38(buf + pos);
                    pos += 4;
                    tgt->f9C = read_f32_bytes_001A1D38(buf + pos);
                    pos += 4;
                    tgt->fA0 = read_f32_bytes_001A1D38(buf + pos);
                    pos += 4;
                    tgt->fA4 = read_f32_bytes_001A1D38(buf + pos);
                    pos += 4;
                    arg0->stream_pos20 = pos;
                }

                flags = buf[arg0->stream_pos20];
                arg0->stream_pos20 += 1;
                tgt->w2C = (flags >> 3) & 1;
                tgt->w48 = flags & 1;
                tgt->w40 = (flags >> 1) & 1;
                tgt->w30 = (flags >> 2) & 1;
                tgt->w34 = (flags >> 4) & 1;

                {
                    u8 c0 = buf[arg0->stream_pos20];
                    u8 c1;
                    u8 c2;
                    s16 s_val;
                    union {
                        f32 f;
                        s32 i;
                    } u;

                    arg0->stream_pos20 += 1;
                    c1 = buf[arg0->stream_pos20];
                    arg0->stream_pos20 += 1;
                    c2 = buf[arg0->stream_pos20];
                    arg0->stream_pos20 += 1;

                    u.f = (f32)c0 / 255.0f;
                    tgt->w28 = u.i;
                    u.f = (f32)c1 / 255.0f;
                    tgt->w34 = u.i;
                    u.f = (f32)c2 / 255.0f;
                    tgt->w40 = u.i;

                    s_val = *(s16 *)(buf + arg0->stream_pos20);
                    arg0->stream_pos20 += 2;
                    u.f = (f32)s_val / 16758784.0f;
                    tgt->w30 = u.i;
                }

                if (D_00425DD0 == 0) {
                    func_001D4040(D_0048DEB0, D_0044FC28);
                    D_00425DD0 = 1;
                }

                if (func_0021E9C0(func_0021F4B0(), D_0048DEB0) != 0 && tgt->range04 != NULL) {
                    Vec3f001A1D38 *elem = &arg0->arr24[i];
                    f32 vx = elem->x;
                    f32 vy = elem->y;
                    f32 vz = elem->z;

                    if (flags & 0x20U) {
                        s16 d0 = *(s16 *)(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 2;
                        vx += (f32)d0 / 16758784.0f;
                    } else {
                        vx = read_f32_bytes_001A1D38(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 4;
                    }

                    if (flags & 0x40U) {
                        s16 d1 = *(s16 *)(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 2;
                        vy += (f32)d1 / 16758784.0f;
                    } else {
                        vy = read_f32_bytes_001A1D38(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 4;
                    }

                    if (flags & 0x80U) {
                        s16 d2 = *(s16 *)(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 2;
                        vz += (f32)d2 / 16758784.0f;
                    } else {
                        vz = read_f32_bytes_001A1D38(buf + arg0->stream_pos20);
                        arg0->stream_pos20 += 4;
                    }

                    elem->x = vx;
                    elem->y = vy;
                    elem->z = vz;

                    {
                        s16 q0 = *(s16 *)(buf + arg0->stream_pos20);
                        s16 q1 = *(s16 *)(buf + arg0->stream_pos20 + 2);
                        s16 q2 = *(s16 *)(buf + arg0->stream_pos20 + 4);
                        s16 q3 = *(s16 *)(buf + arg0->stream_pos20 + 6);
                        f32 fq0 = (f32)q0 / 16758784.0f;
                        f32 fq1 = (f32)q1 / 16758784.0f;
                        f32 fq2 = (f32)q2 / 16758784.0f;
                        f32 fq3 = (f32)q3 / 16758784.0f;

                        Target001A1D38 *t08 = tgt->target08;
                        Range001A1D38 *r04 = tgt->range04;
                        SlotWrap001A1D38 *sw1;
                        SlotWrap001A1D38 *sw2;
                        SubObj001A1D38 *sub1;
                        SubObj001A1D38 *sub2;

                        arg0->stream_pos20 += 8;

                        if ((u32)i < (u32)(((u8 *)t08->start_off14 - (u8 *)r04->end_off04) >> 2)) {
                            sw1 = *(SlotWrap001A1D38 **)((u8 *)r04->end_off04 + byte_off);
                        } else {
                            sw1 = NULL;
                        }
                        sub1 = sw1->sub0C;
                        sub1->vA0.x = vx;
                        sub1->vA0.y = vy;
                        sub1->vA0.z = vz;

                        if ((u32)i < (u32)(((u8 *)t08->start_off14 - (u8 *)t08->start_off14) >> 2)) {
                            sw2 = *(SlotWrap001A1D38 **)((u8 *)t08->start_off14 + byte_off);
                        } else {
                            sw2 = NULL;
                        }
                        sub2 = sw2->sub0C;
                        sub2->vAC.x = fq3;
                        sub2->vAC.y = fq0;
                        sub2->vAC.z = fq1;

                        func_00205580(&sub2->vAC, sub2->bBC);
                        func_0027C7A0(&sub2->vAC);
                    }
                }
            }
        }

        i += 1;
        byte_off += 4;
    } while (i < arg0->meta0C->count0);

    arg0->idx10 += 1;
}
