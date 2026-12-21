typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { Vec4 v[4]; } Mat4;
typedef struct Node { struct Node *next; s16 key; s16 index; } Node;
typedef struct Table { s32 unk0; Node **begin; Node **end; s32 unkC; s32 unk10; void *pairs; } Table;
typedef struct List { void **begin; void **end; void **cap; } List;
typedef struct Pair { s32 first; s32 second; } Pair;
typedef struct Iter { Node *cur; Table *ht; } Iter;
typedef struct Widget {
    u8 pad00[0xC];
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    List *f34;
} Widget;
typedef struct Eng {
    void *vt;
    u8 pad4[0x1C];
    Vec4 m0, m1, m2, m3;
} Eng;

#define F(p, o) (*(f32 *)((char *)(p) + (o)))

extern void func_002060F8(void *);
extern void *func_001E37E8(s32, void *);
extern void *func_0017E620(void);
extern void func_001D4810(void *, void *);
extern void func_002062A8(void *, s32 *);
extern void func_001525D8(void *, void *, f32);
extern void *func_00206588(void *);
extern void func_002063A0(void *, void *);
extern void func_00206338(void *, void *);

void func_00297808(Widget *w, void *arg1) {
    Eng *eng;
    List *lst;
    void *ret;
    void *vt;
    s16 off;
    void *(*fn)(void *, s32);
    s32 tmp;
    s32 cached;
    f32 mtx[16];
    f32 vec[4];
    Node *node;
    Table *table;
    s16 key;
    Iter it, e;
    Pair val;
    s32 idx, i;

    eng = *(Eng **)((char *)arg1 + 0x4C);
    if (!eng) return;
    func_002060F8(eng);
    lst = func_001E37E8(func_001E4280(), (char *)w + 0x18);
    if (!lst) return;
    if (lst != w->f34) {
        w->f34 = lst;
        w->f1C = 0;
    }
    if (!w->f0C) return;
    ret = func_0017E620();
    vt = *(void **)ret;
    off = *(s16 *)((char *)vt + 0x20);
    fn = *(void *(*)(void *, s32))((char *)vt + 0x24);
    tmp = 0;
    func_001D4810(&tmp, fn((char *)ret + off, w->f0C));
    func_002062A8(eng, &tmp);
    cached = func_001E3650(func_001E4280(), (s32)((char *)w + 0x14));

    F(vec, 4) = 0.0f;
    F(vec, 0) = F(vec, 4);
    F(vec, 8) = 0.0f;
    F(vec, 0xC) = 0.0f;
    F(mtx, 4) = F(vec, 4);
    F(mtx, 8) = F(vec, 4);
    F(mtx, 0xC) = F(vec, 4);
    F(mtx, 0) = 1.0f;
    F(vec, 4) = 1.0f;
    F(mtx, 0x10) = F(vec, 0);
    F(mtx, 0x14) = F(vec, 4);
    F(mtx, 0x18) = 0.0f;
    F(mtx, 0x1C) = 0.0f;
    F(vec, 8) = 1.0f;
    F(mtx, 0x20) = F(vec, 0);
    F(mtx, 0x24) = F(vec, 4);
    F(mtx, 0x28) = F(vec, 8);
    F(mtx, 0x2C) = 0.0f;
    F(vec, 8) = 0.0f;
    F(vec, 0) = 0.0f;
    F(vec, 4) = 0.0f;
    F(vec, 0xC) = 1.0f;
    F(mtx, 0x30) = F(vec, 0);
    F(mtx, 0x34) = F(vec, 4);
    F(mtx, 0x38) = F(vec, 8);
    F(mtx, 0x3C) = F(vec, 0xC);
    func_001525D8(mtx, mtx, w->f20);

    F(mtx, 0x40) = F(eng, 0x50);
    F(mtx, 0x44) = F(eng, 0x54);
    F(mtx, 0x48) = F(eng, 0x58);
    F(eng, 0x20) = F(mtx, 0);
    F(eng, 0x24) = F(mtx, 4);
    F(eng, 0x28) = F(mtx, 8);
    F(eng, 0x2C) = F(mtx, 0xC);
    F(eng, 0x30) = F(mtx, 0x10);
    F(eng, 0x34) = F(mtx, 0x14);
    F(eng, 0x38) = F(mtx, 0x18);
    F(eng, 0x3C) = F(mtx, 0x1C);
    F(eng, 0x40) = F(mtx, 0x20);
    F(eng, 0x44) = F(mtx, 0x24);
    F(eng, 0x48) = F(mtx, 0x28);
    F(eng, 0x4C) = F(mtx, 0x2C);
    F(eng, 0x50) = F(mtx, 0x40);
    F(eng, 0x54) = F(mtx, 0x44);
    F(eng, 0x58) = F(mtx, 0x48);
    F(eng, 0x5C) = F(mtx, 0x4C);

    if (func_00206588(eng)) {
        table = func_00206588(eng);
        key = 0x58;
        node = table->begin[0x58 % (u32)(table->end - table->begin)];
        while (node && node->key != 0x58)
            node = node->next;
        it.cur = node; it.ht = table;
        e.cur = 0; e.ht = table;
        if (it.cur != e.cur) {
            val = *(Pair *)((char *)table->pairs + node->index * 8);
        } else {
            val.first = 0;
            val.second = 0;
        }
        val.second = val.second + 1;
        if (cached < w->f1C) w->f1C = cached;
        if (cached >= w->f1C + w->f10) w->f1C = cached - w->f10 + 1;
        if (w->f1C < 0) w->f1C = 0;
        for (i = 0; i < lst->end - lst->begin && i < w->f10; i++) {
            idx = w->f1C + i;
            if ((u32)idx < (u32)(lst->end - lst->begin)) {
                F(vec, 0) = 0.0f;
                F(vec, 8) = 0.0f;
                F(vec, 4) = (f32)((w->f10 - i - 1) * (val.second + w->f30));
                func_002063A0(eng, vec);
                if (idx == cached) {
                    F(vec, 0) = 1.0f; F(vec, 4) = 1.0f; F(vec, 8) = 1.0f;
                } else {
                    F(vec, 0) = 0.8f; F(vec, 4) = 0.8f; F(vec, 8) = 0.5f;
                }
                F(vec, 0xC) = 1.0f;
                func_00206338(eng, vec);
                vt = *(void **)eng;
                ((void (*)(void *, void *))*(void **)((char *)vt + 0x14))(
                    (char *)eng + *(s16 *)((char *)vt + 0x10), lst->begin[idx]);
            }
        }
    }
}
