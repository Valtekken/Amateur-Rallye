typedef struct {
    s32 a;
    s32 prev;
    s32 next;
    u16 id;
    u16 pad;
} Node;

typedef struct {
    Node *begin;
    Node *end;
    s32 pad;
    s16 *map;
    u8 pad2[0x60 - 0x10];
    s32 unk60;
} Obj;

extern void func_00377D58(Obj *o, s16 *arg);

s16 func_00377E80(Obj *arg0) {
    struct {
        s16 sp0;
        s16 pad[7];
        s16 sp10;
    } stk;
    Node *base;
    s32 idx;

    base = arg0->begin;
    idx = *(s32 *)((u8 *)base + 0x18);
    stk.sp0 = -1;
    if (idx != 0) {
        Node *entry;
        u16 id;
        entry = base + idx;
        arg0->unk60 = arg0->unk60 - entry->a;
        id = entry->id;
        stk.sp0 = id;
        stk.sp10 = id;
        func_00377D58(arg0, &stk.sp10);
    }
    return stk.sp0;
}
