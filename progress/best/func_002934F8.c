extern void func_0021E4F0(u32);
extern s32 func_00292A48(u32 *work, struct Obj *o);

struct Obj {
    struct Obj **start;
    struct Obj **end;
    u8 pad[0x24 - 8];
    u32 x;
    u8 pad2[0xD1 - 0x28];
    s8 id;
};

struct List {
    struct Obj **first;
    struct Obj **last;
};

void func_002934F8(struct List *arg0) {
    u32 work[4];
    s32 i;
    struct Obj **p;
    struct Obj *v;
    struct Obj **q;
    for (i = 6; i >= 0; i--) {
        for (p = arg0->first; p != arg0->last; p++) {
            v = *p;
            if (v != 0 && (((s32)((u32)(char *)v->end - (u32)(char *)v->start) >> 2) != 0)) {
                q = v->start;
                do {
                    if ((*q)->id == i) {
                        if (v->x != 0) func_0021E4F0(v->x);
                        (*q)->x = (u32)func_00292A48(work, *q);
                    }
                    q++;
                } while (q != v->end);
            }
        }
    }
}
