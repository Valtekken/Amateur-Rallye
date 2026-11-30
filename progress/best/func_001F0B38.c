#ifndef NULL
#define NULL ((void *)0)
#endif

typedef struct {
    s16 off50_pad;
} OffPad001F0B38;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ s16 off50;
    /* 0x52 */ u8 pad52[2];
    /* 0x54 */ s32 (*fn54)(void *obj_part, void *cfg, s32 size);
} Vtbl001F0B38;

typedef struct {
    /* 0x00 */ u8 pad0[0x08];
    /* 0x08 */ Vtbl001F0B38 *vt8;
} Obj001F0B38;

typedef struct {
    /* 0x00 */ Obj001F0B38 *obj0;
    /* 0x04 */ s32 state4;
} Src001F0B38;

typedef struct {
    /* 0x00 */ u8 *begin0;
    /* 0x04 */ u8 *end4;
    /* 0x08 */ u8 *cap8;
} VecBuf001F0B38;

typedef struct {
    /* 0x00 */ s32 n0;   /* stage 1 count */
    /* 0x04 */ s32 n4;   /* stage 2 count */
    /* 0x08 */ s32 n8;   /* stage 3 loop bound */
    /* 0x0C */ s32 nC;   /* stage 4 count */
    /* 0x10 */ s32 n10;  /* stage 5 count */
    /* 0x14 */ s32 n14;  /* stage 6 count */
    /* 0x18 */ s32 n18;  /* stage 7 count; also per-node count in stage 1 */
} Cfg001F0B38;

typedef struct {
    /* 0x00 */ u8 pad0[0x1C];
    /* 0x1C */ VecBuf001F0B38 *vec1C;
    /* 0x20 */ VecBuf001F0B38 *vec20;
    /* 0x24 */ VecBuf001F0B38 *vec24;
    /* 0x28 */ VecBuf001F0B38 *vec28;
    /* 0x2C */ VecBuf001F0B38 *vec2C;
    /* 0x30 */ u8 pad30[4];
    /* 0x34 */ VecBuf001F0B38 *vec34;
    /* 0x38 */ VecBuf001F0B38 *vec38;
} StreamArg001F0B38;

extern u8 D_0040E618[];

extern void *func_002B1FC0(u32 bytes);
extern void *func_003D2910(u32 bytes);
extern void *func_00152D28(u32 arg0);
extern void func_002B2028(void *p);
extern void func_003F93CC(void *dst, const void *src, u32 bytes);
extern void *D_002AD408(u32 bytes);
extern void func_001C5A30(void *a, void *b, void *c, void *d);
extern void func_0020FE18(VecBuf001F0B38 *vec, u8 *begin, s32 count, void *ctx);
extern void func_00210138(VecBuf001F0B38 *vec, u8 *end, void *item);
extern void func_002103C0(VecBuf001F0B38 *vec, u8 *begin, s32 count, void *ctx);
extern s32 func_001F0628(Obj001F0B38 *obj, u8 *begin, s32 count);
extern s32 func_001F06B8(Obj001F0B38 *obj, u8 *begin, s32 count);
extern void func_001EF9D8(VecBuf001F0B38 *vec, f32 angle);

static u8 *alloc_buf_001F0B38(u32 bytes) {
    if (bytes != 0) {
        u8 *p = (u8 *)func_002B1FC0(bytes);
        if (p == NULL) {
            p = (u8 *)func_003D2910(bytes);
        }
        return p;
    } else {
        void **head = (void **)(D_0040E618 - 4);
        void *cur = *head;
        if (cur != NULL) {
            *head = *(void **)cur;
            return (u8 *)cur;
        }
        return (u8 *)func_00152D28(0);
    }
}

static void free_buf_001F0B38(u8 *begin, u32 cap_bytes) {
    if (cap_bytes != 0) {
        func_002B2028(begin);
    } else {
        void **head = (void **)(D_0040E618 - 4);
        *(void **)begin = *head;
        *head = begin;
    }
}

static void ensure_vec_cap_001F0B38(VecBuf001F0B38 *v, u32 elem_size, s32 count) {
    u32 cap_count = (u32)(v->cap8 - v->begin0) / elem_size;
    if (cap_count < (u32)count) {
        u32 used_bytes = ((u32)(v->end4 - v->begin0) / elem_size) * elem_size;
        u32 alloc_bytes = (u32)count * elem_size;
        u8 *new_buf = alloc_buf_001F0B38(alloc_bytes);
        func_003F93CC(new_buf, v->begin0, used_bytes);
        free_buf_001F0B38(v->begin0, (u32)(v->cap8 - v->begin0));
        v->begin0 = new_buf;
        v->end4 = new_buf + used_bytes;
        v->cap8 = new_buf + alloc_bytes;
    }
}

s32 func_001F0B38(Src001F0B38 *src, StreamArg001F0B38 *arg1) {
    Obj001F0B38 *obj = src->obj0;
    Vtbl001F0B38 *vt = obj->vt8;
    Cfg001F0B38 cfg;

    if (vt->fn54((u8 *)obj + vt->off50, &cfg, 0x1C) == 0) {
        return 0;
    }

    /* Stage 1: vec1C holds node pointers (4-byte elements) */
    if (cfg.n0 != 0) {
        VecBuf001F0B38 *v1 = arg1->vec1C;
        s32 iter = 0;

        ensure_vec_cap_001F0B38(v1, 4, cfg.n0);
        do {
            VecBuf001F0B38 *node = (VecBuf001F0B38 *)D_002AD408(0xC);
            u32 ctx[3] = {0, 0, 0};

            node->begin0 = NULL;
            node->end4 = NULL;
            node->cap8 = NULL;

            if (cfg.n18 != 0) {
                u32 bytes = (u32)cfg.n18 * 12;
                u8 *buf = alloc_buf_001F0B38(bytes);
                func_001C5A30(NULL, NULL, buf, NULL);   /* role unverified */
                node->begin0 = buf;
                node->end4 = buf;
                node->cap8 = buf + bytes;
            }

            func_0020FE18(node, node->begin0, cfg.n18, ctx);

            if (v1->end4 != v1->cap8) {
                if (v1->end4 != NULL) {
                    *(VecBuf001F0B38 **)v1->end4 = node;
                }
                v1->end4 += 4;
            } else {
                func_00210138(v1, v1->end4, &node);
            }

            if (func_001F0628(obj, node->begin0, cfg.n18) == 0) {
                return 0;
            }

            iter += 1;
        } while (iter < cfg.n0);
    }

    func_001EF9D8(arg1->vec1C, -90.0f);

    /* Stage 2: vec20 holds 16-byte elements */
    if (cfg.n4 != 0) {
        VecBuf001F0B38 *v20 = arg1->vec20;
        u32 ctx[4] = {0, 0, 0, 0};

        ensure_vec_cap_001F0B38(v20, 16, cfg.n4);
        func_002103C0(v20, v20->begin0, cfg.n4, ctx);
        if (func_001F06B8(obj, v20->begin0, cfg.n4) == 0) {
            return 0;
        }
    }

    /* Stage 3 (item loop, cfg.n8), stages 4 to 7 (cfg.nC, n10, n14, n18):
       not yet rewritten. They need the same fixes: read the count from cfg,
       pass the vector pointer then its begin, and pass obj, not *obj. */

    return 1;
}
