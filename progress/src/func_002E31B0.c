typedef struct {
    u8 pad[0x10];
    s32 value;
} S_E31B0_Item;
typedef struct {
    u8 pad[0x10];
    void **a;
    s32 end;
    u8 pad2[4];
    S_E31B0_Item **b;
    s32 end2;
    u8 pad3[4];
    s32 *last;
} S_E31B0_Obj;
extern void func_00244270(void *);
void func_002E31B0(S_E31B0_Obj *o) {
    s32 n, i;
    {
        s32 count;
        count = (o->end - (s32)o->a) >> 2;
        for (i = 0; i < count; i++) {
            u8 *arr = (u8 *)o->a;
            func_00244270(*(void **)(arr + (i << 2)));
        }
    }
    n = (o->end2 - (s32)o->b) >> 2;
    for (i = 0; i < n; i++) {
        u8 *arr = (u8 *)o->b;
        ((S_E31B0_Item *)(*(void **)(arr + (i << 2))))->value = 1;
    }
    if (o->last)
        o->last[12] = 1;
}
