typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} Vec2f;

typedef struct {
    /* 0x00 */ u8               pad[4];
    /* 0x04 */ Vec2f           *cur;
    /* 0x08 */ Vec2f           *end;
} Vec2fList;

extern f32 D_0040E5E0;   // hx
extern f32 D_0040E5E4;   // hy
extern void func_001565D0(Vec2fList *list, const Vec2f *pt);

static s32 calc_outcode(f32 x, f32 y, f32 hx, f32 hy)
{
    s32 code = 0;

    if (y > hy)
        code = 1;               // top
    else if (y < -hy)
        code = 2;               // bottom

    if (x > hx)
        code |= 4;              // right
    else if (x < -hx)
        code |= 8;              // left

    return code;
}

static void push_vec2f(Vec2fList *list, const Vec2f *pt)
{
    Vec2f *cur = list->cur;

    if (cur != list->end) {
        if (cur != NULL) {
            *cur = *pt;
        }
        list->cur = (Vec2f *)((u8 *)cur + 8);
    } else {
        func_001565D0(list, pt);
    }
}

void func_001469F0(const Vec2f *p0, const Vec2f *p1, Vec2fList *list,
                   f32 ox, f32 oy)
{
    f32 hx = D_0040E5E0;
    f32 hy = D_0040E5E4;

    f32 x0 = p0->x;
    f32 y0 = p0->y;
    f32 x1 = p1->x;
    f32 y1 = p1->y;

    s32 code0 = calc_outcode(x0, y0, hx, hy);
    s32 code1 = calc_outcode(x1, y1, hx, hy);

    for (;;) {
        s32 out;
        f32 cx, cy;

        /* completely inside → emit both endpoints (with offset) */
        if ((code0 | code1) == 0) {
            Vec2f a = { x0 + ox, y0 + oy };
            Vec2f b = { x1 + ox, y1 + oy };
            push_vec2f(list, &a);
            push_vec2f(list, &b);
            return;
        }

        /* trivial reject */
        if ((code0 & code1) != 0)
            return;

        /* pick an endpoint that is outside */
        out = code0 ? code0 : code1;

        if (out & 1) {                  /* top */
            cy = hy;
            cx = x0 + (x1 - x0) * (hy - y0) / (y1 - y0);
        } else if (out & 2) {           /* bottom */
            cy = -hy;
            cx = x0 + (x1 - x0) * (-hy - y0) / (y1 - y0);
        } else if (out & 4) {           /* right */
            cx = hx;
            cy = y0 + (y1 - y0) * (hx - x0) / (x1 - x0);
        } else {                        /* left */
            cx = -hx;
            cy = y0 + (y1 - y0) * (-hx - x0) / (x1 - x0);
        }

        if (out == code0) {
            x0 = cx;
            y0 = cy;
            code0 = calc_outcode(x0, y0, hx, hy);
        } else {
            x1 = cx;
            y1 = cy;
            code1 = calc_outcode(x1, y1, hx, hy);
        }
    }
}
