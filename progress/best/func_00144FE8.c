#include "context.h"

extern s32 func_001930D8(s32, s32);
extern s32 func_00193138(s32, s32);
extern s32 func_00193B60(void);
extern void func_001D4040(void *, const char *);
extern void func_0021E4F0(void *);
extern int func_003FA310(char *, const char *, ...);

extern char D_0044BC40[];
extern char D_0044BC48[];
extern s32 D_0040E5DC;
extern s32 D_0048D718;

typedef struct { f32 x, y, z; } V3;

void func_00144FE8(void *arg0, void *arg1) {
    char buf[16];
    V3 b;
    V3 c;

    if (func_00193138(func_00193B60(), ((s32 *)arg0)[3]) == 0) {
        func_0021E4F0(arg1);
    }

    if (((void **)arg1)[0x4C / 4] != 0) {
        V3 *dst = (V3 *)((char *)arg0 + 0x18C);
        V3 *src = (V3 *)((char *)((void **)arg1)[0x4C / 4] + 0x50);
        f32 one = 1.0f;
        f32 scale;

        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;

        {
            void *p = ((void **)arg1)[0x4C / 4];
            V3 *q = (V3 *)((char *)p + 0x30);
            src = (V3 *)((char *)p + 0x50);
            scale = ((f32 *)arg0)[7];

            ((V3 *)buf)->x = q->x;
            ((V3 *)buf)->y = q->y;
            ((V3 *)buf)->z = q->z;

            c.x = ((V3 *)buf)->x * scale;
            c.y = ((V3 *)buf)->y * scale;
            c.z = ((V3 *)buf)->z * scale;

            b.x = dst->x + c.x;
            b.y = dst->y + c.y;
            b.z = dst->z + c.z;

            src->x = b.x;
            src->y = b.y;
            ((f32 *)src)[3] = one;
            src->z = b.z;
        }
    }

    func_003FA310(buf, D_0044BC40, func_001930D8(func_00193B60(), ((s32 *)arg0)[3]));
    func_001D4040((char *)arg0 + 0x198, buf);

    if (D_0040E5DC == 0) {
        func_001D4040(&D_0048D718, D_0044BC48);
        D_0040E5DC = 1;
    }
    ((s32 *)arg0)[0x19C / 4] = D_0048D718;
}
