typedef struct { f32 x, y; } Vec2f;
typedef struct { void *pad; Vec2f *cur, *end; } Vec2fList;
extern f32 D_0040E5E0;
extern f32 D_0040E5E4;
extern void func_001565D0(Vec2fList *, const Vec2f *);

void func_001469F0(const Vec2f *p0, const Vec2f *p1, Vec2fList *list, f32 ox, f32 oy)
{
    Vec2f s0, s1, pt0, pt1;
    s32 code0, code1;

    s0.y = p0->y;
    s0.x = p0->x;
    s1.y = p1->y;
    s1.x = p1->x;

    code0 = 0;
    if (s0.y > D_0040E5E4) code0 = 1;
    else if (s0.y < -D_0040E5E4) code0 = 2;
    if (s0.x > D_0040E5E0) code0 |= 4;
    else if (s0.x < -D_0040E5E0) code0 |= 8;

    code1 = 0;
    if (s1.y > D_0040E5E4) code1 = 1;
    else if (s1.y < -D_0040E5E4) code1 = 2;
    if (s1.x > D_0040E5E0) code1 |= 4;
    else if (s1.x < -D_0040E5E0) code1 |= 8;

    for (;;) {
        f32 cx, cy;
        s32 out;

        if ((code0 | code1) == 0) {
            pt0.x = s0.x + ox;
            pt0.y = s0.y + oy;
            pt1.x = s1.x + ox;
            pt1.y = s1.y + oy;

            { Vec2f *cur = list->cur;
              if (cur != list->end) {
                  if (cur != NULL) { cur->x = pt0.x; cur->y = pt0.y; }
                  list->cur = cur + 1;
              } else {
                  func_001565D0(list, &pt0);
              } }
            { Vec2f *cur = list->cur;
              if (cur != list->end) {
                  if (cur != NULL) { cur->x = pt1.x; cur->y = pt1.y; }
                  list->cur = cur + 1;
              } else {
                  func_001565D0(list, &pt1);
              } }
            return;
        }
        if ((code0 & code1) != 0) return;

        out = code0 ? code0 : code1;

        if (out & 1) { cy = D_0040E5E4; cx = s0.x + (s1.x - s0.x) * (D_0040E5E4 - s0.y) / (s1.y - s0.y); }
        else if (out & 2) { cy = -D_0040E5E4; cx = s0.x + (s1.x - s0.x) * (-D_0040E5E4 - s0.y) / (s1.y - s0.y); }
        else if (out & 4) { cx = D_0040E5E0; cy = s0.y + (s1.y - s0.y) * (D_0040E5E0 - s0.x) / (s1.x - s0.x); }
        else { cx = -D_0040E5E0; cy = s0.y + (s1.y - s0.y) * (-D_0040E5E0 - s0.x) / (s1.x - s0.x); }

        if (out == code0) {
            s0.x = cx; s0.y = cy;
            code0 = 0;
            if (s0.y > D_0040E5E4) code0 = 1;
            else if (s0.y < -D_0040E5E4) code0 = 2;
            if (s0.x > D_0040E5E0) code0 |= 4;
            else if (s0.x < -D_0040E5E0) code0 |= 8;
        } else {
            s1.x = cx; s1.y = cy;
            code1 = 0;
            if (s1.y > D_0040E5E4) code1 = 1;
            else if (s1.y < -D_0040E5E4) code1 = 2;
            if (s1.x > D_0040E5E0) code1 |= 4;
            else if (s1.x < -D_0040E5E0) code1 |= 8;
        }
    }
}
