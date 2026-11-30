typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} Vec2f001469F0;

typedef struct {
    /* 0x00 */ u8 pad0[0x04];
    /* 0x04 */ Vec2f001469F0 *cur;
    /* 0x08 */ Vec2f001469F0 *end;
} Vec2fList001469F0;

extern f32 D_0040E5E0;
extern f32 D_0040E5E4;
extern void func_001565D0(Vec2fList001469F0 *list, const Vec2f001469F0 *pt);

static s32 calc_outcode_001469F0(f32 x, f32 y, f32 hx, f32 hy) {
    s32 code = 0;

    if (hy < y) {
        code = 1;
    } else if (y < -hy) {
        code = 2;
    }

    if (hx < x) {
        code |= 4;
    } else if (x < -hx) {
        code |= 8;
    }

    return code;
}

static void push_vec2f_001469F0(Vec2fList001469F0 *list, const Vec2f001469F0 *pt) {
    Vec2f001469F0 *cur = list->cur;
    if (cur != list->end) {
        if (cur != NULL) {
            *cur = *pt;
        }
        list->cur = (Vec2f001469F0 *)((u8 *)list->cur + 8);
    } else {
        func_001565D0(list, pt);
    }
}

void func_001469F0(const Vec2f001469F0 *arg0, const Vec2f001469F0 *arg1, Vec2fList001469F0 *arg2, f32 arg3, f32 arg4) {
    f32 hx = D_0040E5E0;
    f32 hy = D_0040E5E4;
    f32 x0 = arg0->x;
    f32 y0 = arg0->y;
    f32 x1 = arg1->x;
    f32 y1 = arg1->y;
    s32 code0 = calc_outcode_001469F0(x0, y0, hx, hy);
    s32 code1 = calc_outcode_001469F0(x1, y1, hx, hy);

    for (;;) {
        s32 out;
        f32 clip_x;
        f32 clip_y;

        if ((code0 | code1) == 0) {
            Vec2f001469F0 out0;
            Vec2f001469F0 out1;

            out0.x = x0 + arg3;
            out0.y = y0 + arg4;
            out1.x = x1 + arg3;
            out1.y = y1 + arg4;

            push_vec2f_001469F0(arg2, &out0);
            push_vec2f_001469F0(arg2, &out1);
            return;
        }

        if ((code0 & code1) != 0) {
            return;
        }

        out = (code0 != 0) ? code0 : code1;

        if (out & 1) {
            clip_y = hy;
            clip_x = x0 + ((x1 - x0) * (hy - y0)) / (y1 - y0);
        } else if (out & 2) {
            clip_y = -hy;
            clip_x = x0 + ((x1 - x0) * (-hy - y0)) / (y1 - y0);
        } else if (out & 4) {
            clip_x = hx;
            clip_y = y0 + ((y1 - y0) * (hx - x0)) / (x1 - x0);
        } else {
            clip_x = -hx;
            clip_y = y0 + ((y1 - y0) * (-hx - x0)) / (x1 - x0);
        }

        if (out == code0) {
            x0 = clip_x;
            y0 = clip_y;
            code0 = calc_outcode_001469F0(x0, y0, hx, hy);
        } else {
            x1 = clip_x;
            y1 = clip_y;
            code1 = calc_outcode_001469F0(x1, y1, hx, hy);
        }
    }
}
