extern void func_001D4040(void *, char *);
extern void *func_0021E9C0(int, void *);
extern int func_0021F4B0(void);
extern void *func_00262FF8(int);
extern void *D_002AD408(int);
extern void *func_001B6108(void *, void *, void *);
extern void *func_001B21D8(void *);
extern void func_001B25F8(void *, void *, int);
extern void func_001B28E8(void *, void *, int);
extern void func_001B2D50(void *, float, int);
extern void func_001B2E18(void *, float, int);
extern void func_001B2370(void *, void *);
extern void func_001CC748(void *, void *, void *);
/* func_00151930 declared in context.h */
extern int func_003FA9B8(void *);
extern void func_00151A28(void *, int, int, void *, int);
extern void func_00151D18(void *, void *, void *);
extern void func_00152720(void *, void *, void *);
extern void *func_001B7FB0(void *, void *);
extern void *func_001B3BB0(void *);
extern void func_001B2DD0(void *, float, int);
extern void func_00155DB0(void *, void *, void *);
extern void func_002B2028(void *);

extern char D_0044E948[];
extern char D_0044E9D8[];
extern char D_0044F0D0[];
extern char D_00472000[];
extern char D_00472D68[];
extern char D_00472D80[];
extern char D_00472E48[];
extern char D_0040E618[];
extern unsigned int D_0040E658[];

typedef struct Vec { void *begin; void *end; void *cap; } Vec;
typedef struct S {
    char pad0[4];
    Vec v1;
    Vec v2;
    Vec v3;
    char pad28[4];
    int unk2C;
    char pad30[0x14];
    int unk44;
    char pad48[4];
    int unk4C;
} S;

static float my_abs(float x) { if (x < 0) return -x; return x; }

void func_001C0A28(S *arg0) {
    float sp10, sp14, sp18, sp20, sp24, sp28;
    char sp30[16];
    char sp40[16];
    int sp50, sp54, sp58, sp5C, sp60, sp64;
    void *s;
    void *cam;
    void *obj;
    void *obj2;
    void *o;
    Vec *v1;
    Vec *v2;
    Vec *v3;
    void *p;
    void *tmp;
    int v;

    sp10 = 0.0f;
    sp14 = 0.0f;
    sp18 = 0.0f;
    sp20 = 0.0f;
    sp24 = 0.0f;
    sp28 = 0.0f;

    if (arg0->unk2C != 0) {
        func_001D4040(sp30, D_0044E9D8);
    } else {
        func_001D4040(sp30, D_0044E948);
    }

    v1 = &arg0->v1;
    arg0->unk44 = ((int)v1->end - (int)arg0->v1.begin) >> 2;

    tmp = func_0021E9C0(func_0021F4B0(), sp30);
    if (tmp != 0) {
        if (((int *)tmp)[0x50/4] != 0) {
            if (func_00262FF8(((int *)tmp)[0x50/4]) != 0) {
                p = func_00262FF8(((int *)tmp)[0x50/4]);
                sp10 = *(float *)((char *)p + 0x14);
                sp14 = *(float *)((char *)p + 0x18);
                sp18 = *(float *)((char *)p + 0x1C);
                p = func_00262FF8(((int *)tmp)[0x50/4]);
                sp20 = *(float *)((char *)p + 0x20);
                sp24 = *(float *)((char *)p + 0x24);
                sp28 = *(float *)((char *)p + 0x28);
            }
        }
    }

    cam = D_002AD408(0xDC);
    func_001D4040(sp30, D_00472000);
    obj = func_001B6108(cam, sp30, sp30);
    ((int *)obj)[0x2C/4] = 0;
    ((int *)obj)[0x40/4] = 0;
    ((float *)obj)[0x44/4] = 0.5f;
    ((float *)obj)[0x48/4] = 5.0f;
    ((float *)obj)[0x30/4] = 45.0f;
    ((int *)obj)[0x3C/4] = 1;

    o = D_002AD408(0xE0);
    obj2 = func_001B21D8(o);
    sp54 = (int)obj2;

    ((float *)sp40)[0] = 100.0f;
    ((float *)sp40)[2] = 100.0f;
    ((float *)sp40)[1] = 100.0f;
    func_001B25F8((void *)sp54, sp40, 1);

    ((float *)sp30)[0] = 0.5f;
    ((float *)sp30)[1] = 1.0f;
    func_001B28E8((void *)sp54, sp30, 1);
    func_001B2D50((void *)sp54, 0.1f, 1);
    func_001B2E18((void *)sp54, 0.3f, 0);
    func_001B2370((void *)sp54, obj);

    if (v1->end != v1->cap) {
        if (v1->end != 0) *(int *)v1->end = sp54;
        v1->end = (char *)v1->end + 4;
    } else {
        func_001CC748(v1, v1->end, &sp54);
    }

    /* non-boom markerlist */
    if (D_0040E658[3] != 0) {
        s = func_00151930(D_0040E658);
    } else {
        D_0040E658[2] = D_0040E658[2] + 1;
        s = (void *)((char *)D_0040E658 + 0x10);
    }
    *(void **)&sp30[0] = s;
    v2 = &arg0->v2;
    func_00151A28(sp30, 0, -1, D_00472D80, func_003FA9B8(D_00472D80));

    if (v2->end != v2->cap) {
        if (v2->end != 0) {
            void *p2 = (char *)*(void **)&sp30[0] - 0x10;
            if (((int *)p2)[3] == 0) {
                ((int *)p2)[2] = ((int *)p2)[2] + 1;
                v = *(int *)&sp30[0];
            } else {
                v = func_00151930(p2);
            }
            *(int *)v2->end = v;
        }
        v2->end = (char *)v2->end + 4;
    } else {
        func_00151D18(v2, v2->end, sp30);
    }

    /* dec ref */
    {
        void *p2 = (char *)*(void **)&sp30[0] - 0x10;
        int c = ((int *)p2)[2] - 1;
        ((int *)p2)[2] = c;
        if (c == 0) {
            if (((int *)p2)[1] + 0x10 != 0) {
                func_002B2028(p2);
            } else {
                *(void **)((char *)*(void **)&sp30[0] - 0x10) = *(void **)(D_0040E618 - 4);
                *(void **)(D_0040E618 - 4) = p2;
            }
        }
    }

    v3 = &arg0->v3;
    sp58 = 0x12C;
    if (v3->end != v3->cap) {
        if (v3->end != 0) *(int *)v3->end = 0x12C;
        v3->end = (char *)v3->end + 4;
    } else {
        func_00152720(v3, v3->end, &sp58);
    }

    /* landscape object */
    obj2 = func_001B7FB0(D_002AD408(0x2C), sp30);
    {
        float dz = sp28 - sp18;
        float dy = sp24 - sp14;
        float adz = my_abs(dz);
        float ady = my_abs(dy);
        float y = ady + 1.25f;
        float z = -(adz * 0.5f + 5.25f);
        ((float *)obj2)[2] = 0.0f;
        ((float *)obj2)[3] = y;
        ((float *)obj2)[4] = z;
        *(float *)&sp30[0] = 0.0f;
        *(float *)&sp30[4] = 0.0f;
        ((float *)sp30)[2] = 5.0f;
        ((float *)obj2)[5] = 0.0f;
        ((float *)obj2)[6] = 0.0f;
        ((float *)obj2)[7] = 5.0f;
    }

    o = func_001B3BB0(D_002AD408(0x14C));
    func_001D4040(sp30, D_0044F0D0);
    /* push string to o+0xE0 */
    {
        Vec *vv = (Vec *)((char *)o + 0xE0);
        if (vv->end != vv->cap) {
            if (vv->end != 0) *(int *)vv->end = *(int *)sp30;
            vv->end = (char *)vv->end + 4;
        } else {
            func_00155DB0(vv, vv->end, sp30);
        }
    }

    func_001B2DD0(o, 75.0f, 1);
    ((float *)sp30)[1] = 0.1f;
    ((float *)sp30)[2] = 100.0f;
    ((float *)sp30)[0] = 0.1f;
    func_001B25F8(o, sp30, 1);
    func_001B2370(o, obj2);
    func_001B2E18(o, 0.3f, 0);

    sp50 = (int)o;
    if (v1->end != v1->cap) {
        if (v1->end != 0) *(int *)v1->end = (int)o;
        v1->end = (char *)v1->end + 4;
    } else {
        func_001CC748(v1, v1->end, &sp50);
    }

    /* follow marker */
    if (D_0040E658[3] != 0) {
        s = func_00151930(D_0040E658);
    } else {
        D_0040E658[2] = D_0040E658[2] + 1;
        s = (void *)((char *)D_0040E658 + 0x10);
    }
    *(void **)&sp30[0] = s;
    func_00151A28(sp30, 0, -1, D_00472D68, func_003FA9B8(D_00472D68));
    if (v2->end != v2->cap) {
        if (v2->end != 0) {
            void *p2 = (char *)*(void **)&sp30[0] - 0x10;
            if (((int *)p2)[3] == 0) { ((int *)p2)[2]++; v = *(int *)&sp30[0]; }
            else v = func_00151930(p2);
            *(int *)v2->end = v;
        }
        v2->end = (char *)v2->end + 4;
    } else {
        func_00151D18(v2, v2->end, sp30);
    }
    {
        void *p2 = (char *)*(void **)&sp30[0] - 0x10;
        int c = ((int *)p2)[2] - 1;
        ((int *)p2)[2] = c;
        if (c == 0) {
            if (((int *)p2)[1] + 0x10 != 0) func_002B2028(p2);
            else { *(void **)((char *)*(void **)&sp30[0]-0x10) = *(void **)(D_0040E618-4); *(void **)(D_0040E618-4)=p2; }
        }
    }

    sp5C = 100;
    if (v3->end != v3->cap) {
        if (v3->end != 0) *(int *)v3->end = 100;
        v3->end = (char *)v3->end + 4;
    } else {
        func_00152720(v3, v3->end, &sp5C);
    }

    /* second camera */
    cam = D_002AD408(0xDC);
    func_001D4040(sp30, D_00472000);
    obj = func_001B6108(cam, sp30, sp30);
    ((int *)obj)[0x2C/4] = 0;
    ((int *)obj)[0x40/4] = 0;
    ((float *)obj)[0x44/4] = 0.5f;
    ((float *)obj)[0x48/4] = 5.0f;
    ((float *)obj)[0x30/4] = 45.0f;
    ((int *)obj)[0x3C/4] = 1;

    o = D_002AD408(0xE0);
    obj2 = func_001B21D8(o);
    sp60 = (int)obj2;
    ((float *)sp40)[0] = 100.0f;
    ((float *)sp40)[2] = 100.0f;
    ((float *)sp40)[1] = 100.0f;
    func_001B25F8((void *)sp60, sp40, 1);
    ((float *)sp30)[0] = 0.5f;
    ((float *)sp30)[1] = 1.0f;
    func_001B28E8((void *)sp60, sp30, 1);
    func_001B2D50((void *)sp60, 0.1f, 1);
    func_001B2E18((void *)sp60, 0.3f, 0);
    func_001B2370((void *)sp60, obj);

    if (v1->end != v1->cap) {
        if (v1->end != 0) *(int *)v1->end = sp60;
        v1->end = (char *)v1->end + 4;
    } else {
        func_001CC748(v1, v1->end, &sp60);
    }

    /* zoom markerlist */
    if (D_0040E658[3] != 0) s = func_00151930(D_0040E658);
    else { D_0040E658[2]++; s = (void *)((char *)D_0040E658 + 0x10); }
    *(void **)&sp30[0] = s;
    func_00151A28(sp30, 0, -1, D_00472E48, func_003FA9B8(D_00472E48));
    if (v2->end != v2->cap) {
        if (v2->end != 0) {
            void *p2 = (char *)*(void **)&sp30[0] - 0x10;
            if (((int *)p2)[3] == 0) { ((int *)p2)[2]++; v = *(int *)&sp30[0]; } else v = func_00151930(p2);
            *(int *)v2->end = v;
        }
        v2->end = (char *)v2->end + 4;
    } else {
        func_00151D18(v2, v2->end, sp30);
    }
    {
        void *p2 = (char *)*(void **)&sp30[0] - 0x10;
        int c = ((int *)p2)[2] - 1;
        ((int *)p2)[2] = c;
        if (c == 0) {
            if (((int *)p2)[1] + 0x10 != 0) func_002B2028(p2);
            else { *(void **)((char *)*(void **)&sp30[0]-0x10) = *(void **)(D_0040E618-4); *(void **)(D_0040E618-4)=p2; }
        }
    }

    sp64 = 0x12C;
    if (v3->end != v3->cap) {
        if (v3->end != 0) *(int *)v3->end = 0x12C;
        v3->end = (char *)v3->end + 4;
    } else {
        func_00152720(v3, v3->end, &sp64);
    }

    arg0->unk4C = ((int)v1->end - (int)arg0->v1.begin) >> 2;
    arg0->unk4C = arg0->unk4C - arg0->unk44;
}
