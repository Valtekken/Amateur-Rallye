#include "context.h"

typedef struct HashEntry {
    struct HashEntry *next;
    s16 key;
    s16 idx;
} HashEntry;

typedef struct HashTable {
    void *unk0;
    HashEntry **buckets;
    HashEntry **end;
    void *unkC;
    s32 unk10;
    s32 *pairs;
} HashTable;

typedef struct Ctx {
    HashEntry *node;
    HashTable *table;
    s16 key;
    s16 pad;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    HashTable *table2;
} Ctx;

extern s32 func_00296710(void);
extern s32 func_00296530(s32, void *);
extern void func_002062A8(void *, s32 *);
extern void *func_00206588(void *);
extern void func_002068C0(void *, void *, s32 *, s32 *);
extern void *func_0017E620(void);
extern void func_001D4810(void *, s32);
extern s32 func_0029A658(void);
extern void func_0029A568(s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32);
extern char D_004472C8[];

static inline void do_lookup(HashTable *table, s32 key, s32 *out0, s32 *out1, Ctx *ctx) {
    HashEntry **buckets = table->buckets;
    s32 count = (s32)(table->end - buckets);
    HashEntry *e;
    s32 idx;

    ctx->key = (s16)key;
    if (key == 0) {
        e = buckets[0];
    } else {
        e = buckets[key % count];
    }
    if (e != 0) {
        if (e->key != (s16)key) {
            do {
                e = e->next;
            } while (e != 0 && e->key != (s16)key);
        }
    }
    ctx->node = e;
    ctx->table = table;
    ctx->unk30 = 0;
    ctx->table2 = table;
    if (e == 0) {
        *out0 = 0;
        *out1 = 0;
    } else {
        idx = e->idx * 2;
        *out0 = table->pairs[idx];
        *out1 = table->pairs[idx + 1];
    }
}

void func_0011C070(void *arg0, void *arg1) {
    Ctx ctx;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 *p58;
    s32 *p5C;
    void *ht;
    HashTable *table;
    s32 *p2C;

    if (func_00296530(func_00296710(), arg1) == 0) return;
    if (*(s32 *)((u8 *)arg0 + 0xC) == 0) return;

    p2C = (s32 *)((u8 *)arg0 + 0x2C);
    sp54 = 0;
    sp40 = 0;
    sp48 = 0;
    sp50 = 0;
    sp4C = 0;
    sp44 = 0;
    sp58 = 0;
    sp5C = 0;
    p58 = &sp58;
    p5C = &sp5C;

    if (*p2C != 0) {
        func_002062A8(*(void **)((u8 *)arg1 + 0x4C), p2C);
        if (func_00206588(*(void **)((u8 *)arg1 + 0x4C)) != 0) {
            table = (HashTable *)func_00206588(*(void **)((u8 *)arg1 + 0x4C));
            do_lookup(table, 0, &sp40, &sp44, &ctx);

            table = (HashTable *)func_00206588(*(void **)((u8 *)arg1 + 0x4C));
            do_lookup(table, 1, &sp48, &sp4C, &ctx);

            table = (HashTable *)func_00206588(*(void **)((u8 *)arg1 + 0x4C));
            do_lookup(table, 2, &sp50, &sp4C, &ctx);

            table = (HashTable *)func_00206588(*(void **)((u8 *)arg1 + 0x4C));
            do_lookup(table, 3, &sp54, p58, &ctx);

            table = (HashTable *)func_00206588(*(void **)((u8 *)arg1 + 0x4C));
            do_lookup(table, 6, &sp54, p5C, &ctx);
        }
        sp54 = sp40 + sp48 * *(s32 *)((u8 *)arg0 + 0x48) + sp50;
        sp4C = sp44 + sp58 * *(s32 *)((u8 *)arg0 + 0x4C) + sp5C;
    }

    sp60 = 0;
    sp64 = 0;
    ht = *(void **)((u8 *)arg1 + 0x4C);
    {
        void **obj = (void **)func_0017E620();
        void *vt = *obj;
        s32 (*fn)(void *, s32, void *) = *(s32 (**)(void *, s32, void *))((u8 *)vt + 0x34);
        s32 v = fn((u8 *)obj + *(s16 *)((u8 *)vt + 0x30), *(s32 *)((u8 *)arg0 + 0xC), (void *)0);
        ctx.node = 0;
        func_001D4810(&ctx, v);
    }
    func_002062A8(ht, (s32 *)&ctx);
    if (func_00206588(*(void **)((u8 *)arg1 + 0x4C)) != 0) {
        func_002068C0(func_00206588(ht), (void *)*(s32 *)((u8 *)arg0 + 0x34), &sp60, &sp64);
        sp68 = 0;
        func_002068C0(func_00206588(ht), D_004472C8, &sp68, &sp64);
    }
    sp6C = 0;
    sp70 = 0;
    func_0029A568(func_0029A658(), &sp6C, &sp70, sp60, sp64, *(s32 *)((u8 *)arg0 + 0x20), *(s32 *)((u8 *)arg0 + 0x24), sp54, sp4C);
    *(s32 *)((u8 *)arg0 + 0x18) = sp6C;
    *(s32 *)((u8 *)arg0 + 0x1C) = sp70;
}
