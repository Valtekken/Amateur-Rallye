typedef struct RefObjVTable {
    s16 unk08;
    void (*release)(void *obj, s32 mode, void *self);
} RefObjVTable;

typedef struct RefObj {
    vs32 refcount;
    RefObjVTable *vtable;
} RefObj;

typedef struct Element {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    void *unk0C;
    s32 unk10;
    RefObj *unk14;
    RefObj *unk18;
    RefObj *unk1C;
    u8 pad20[4];
    s32 unk24;
    s32 unk28;
    void *unk2C;
} Element;

typedef struct Container {
    Element *unk00;
    Element *unk04;
    Element *unk08;
} Container;

typedef struct Context {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    RefObj *unk14;
    RefObj *unk18;
    RefObj *unk1C;
    u8 pad20[4];
    s32 unk24;
    s32 unk28;
    void *unk2C;
} Context;

extern void *D_0042E8E8;
extern void *D_004864C8;
extern void *D_004864F8;
extern s32 func_00152D28(s32, s32, void *, s32);
extern s32 func_002B1FC0(s32, s32, s32 *, s32);
extern s32 func_002B2028(u32);
extern s32 func_00362C48(void *, s32);
extern s32 func_00368430(u32, u32, u32, u32);
extern s32 func_003685B8(u32, u32, void *);
extern s32 func_00368768(u32, u32, void *, u32);
extern s32 func_003D2910(s32);

void func_003688F0(Container *c, Element *pos, u32 count, Context *ctx) {
    if (count == 0) return;

    Element *end = c->unk04;
    Element *cap = c->unk08;
    Element *begin = c->unk00;

    // Check capacity: (cap - end) / 16 >= count
    u32 free_space = (u32)((s32)(((char*)cap - (char*)end) * 0xAAAAAAAB) >> 4);
    if (free_space < count) {
        // Not enough capacity: allocation path (.L00368CD8)
        // ... complex allocation code
        return; // placeholder
    }

    // Enough capacity
    u32 elements_after = (u32)((s32)(((char*)end - (char*)pos) * 0xAAAAAAAB) >> 4);

    // Save ctx fields
    Context stack;
    stack.unk00 = ctx->unk00;
    stack.unk04 = ctx->unk04;
    stack.unk08 = ctx->unk08;
    stack.unk0C = ctx->unk0C;
    stack.unk10 = ctx->unk10;
    stack.unk14 = ctx->unk14;
    stack.unk18 = ctx->unk18;
    stack.unk1C = ctx->unk1C;
    stack.unk24 = ctx->unk24;
    stack.unk28 = ctx->unk28;
    stack.unk2C = D_004864C8;

    // Increment refcounts
    if (ctx->unk14) ctx->unk14->refcount++;
    if (ctx->unk18) ctx->unk18->refcount++;
    if (ctx->unk1C) ctx->unk1C->refcount++;

    // Handle ctx->unk28 linked list
    if (ctx->unk28 != 0) {
        // ... list manipulation
    }

    if (count < elements_after) {
        // Shift elements up by count
        // func_00368430(end - count, end, count, 0);
        func_00368430((u32)(end - count), (u32)end, count, 0);

        c->unk04 = end + count;

        u32 to_shift = (u32)((s32)(((char*)(end - count) - (char*)pos) * 0xAAAAAAAB) >> 4);
        if (to_shift > 0) {
            Element *dst = end - 1;
            Element *src = end - count - 1;
            do {
                // copy element with refcount handling
                *dst = *src;
                // refcount handling for unk14, unk18, unk1C
                dst--;
                src--;
                to_shift--;
            } while (to_shift > 0);
        }
        func_003685B8((u32)pos, (u32)(pos + count), &stack);
    } else {
        // Insert at/after end
        func_00368768((u32)end, count - elements_after, &stack, 0);
        c->unk04 = end + (count - elements_after);
        func_00368430((u32)pos, (u32)end, (u32)c->unk04, 0);
        c->unk04 = end + elements_after;
        func_003685B8((u32)pos, (u32)end, &stack);
    }

    func_00362C48(&stack, 2);
}
