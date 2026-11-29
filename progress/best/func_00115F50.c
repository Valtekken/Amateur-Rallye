extern s32 func_00296710(void);
extern s32 func_00296530(s32, void *);
extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern s32 func_001E3598(s32, void *);
extern void *func_001E3878(s32, void *);
extern char D_00446988[], D_004469A8[];

typedef struct { char pad[0x18]; f32 x, y, z; } Arg0;
typedef struct { char pad[0x4C]; void *ptr; } Arg1;

void func_00115F50(Arg0 *arg0, Arg1 *arg1)
{
    volatile char pad[0x10];
    char buf[16];
    s32 h, vis, h2;
    f32 x1, y1, z1;
    f32 *pos;
    void *obj1, *obj2, *obj3, *obj4;

    if (func_00296530(func_00296710(), arg1)) {
        obj1 = arg1->ptr;
        *(s64 *)(obj1 + 0x78) &= -5LL;
        h = func_001E4280();
        func_001D4040(buf, D_00446988);
        vis = func_001E3598(h, buf);
        if (vis) {
            obj2 = arg1->ptr;
            h2 = func_001E4280();
            func_001D4040(buf, D_004469A8);
            pos = func_001E3878(h2, buf);
            x1 = pos[0] + arg0->x;
            y1 = pos[1] + arg0->y;
            z1 = pos[2] + arg0->z;
            obj3 = arg1->ptr;
            *(f32 *)(obj3 + 0x50) = x1;
            *(f32 *)(obj3 + 0x54) = y1;
            *(f32 *)(obj3 + 0x5C) = 1.0f;
            *(f32 *)(obj3 + 0x58) = z1;
        }
        obj4 = arg1->ptr;
        *(s64 *)(obj4 + 0x78) = (*(s64 *)(obj4 + 0x78) & -2LL) | (s64)(vis & 1);
    }
}
