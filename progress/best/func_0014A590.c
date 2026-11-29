#include "context.h"

extern void func_002060F8(void *);
extern void func_00205CE0(void *, s32);
extern void *func_00206588(void *, s32, void *);
extern s32 func_001E4280(void);
extern void func_001D4040(f32 *, const char *);
extern void func_001E3D10(s32, f32 *, s32);
extern void func_001E3E90(s32, f32 *, f32);
extern void func_001E40A0(s32, f32 *, void *);
extern const char D_0044C1D8[];
extern const char D_0044C268[];
extern const char D_0044C280[];
extern const char D_0044C298[];

typedef struct HashEntry {
    struct HashEntry *next;
    u16 key;
    u16 pad;
    s32 value[2];
} HashEntry;

typedef struct HashTable {
    u8 pad_00[0x4];
    HashEntry **buckets;
    HashEntry *bucket_end;
    u8 pad_10[0x4];
    s32 *values;
} HashTable;

typedef struct Config {
    u8 pad_00[0x20];
    f32 m[16];
} Config;

typedef struct Arg0 {
    u8 pad_00[0x10];
    s32 unk_10;
    s32 unk_14;
} Arg0;

typedef struct Arg1 {
    u8 pad_00[0x4C];
    Config *config;
} Arg1;

void func_0014A590(Arg0 *arg0, Arg1 *arg1) {
    Config *config;
    s32 i;
    HashTable *ht;
    HashEntry *entry;
    s32 sp20;
    s32 val1, val2;
    s32 sp24;
    f32 sp30[2];
    f32 sp40;
    s32 sp10_0;
    f32 *m;
    s32 unk10;
    s32 unk14;
    f32 f3, f1, f0;
    s32 temp;
    s32 idx, idx2, idx3;
    f32 f4;
    s32 id;
    f32 avg;
    f32 sp50[4];
    u32 bucket_count;
    s32 sp_key;
    HashTable *sp_ht;
    HashEntry *sp_entry;
    s32 sp_val1;
    s32 sp_val2;

    config = arg1->config;
    if (config == NULL) {
        return;
    }

    func_002060F8(config);
    func_00205CE0(config, 8);

    i = 0;
    if (arg0->unk_10 > 0) {
        do {
            i++;
            func_00205CE0(config, 9);
        } while (i < arg0->unk_10);
    }

    func_00205CE0(config, 0xA);

    // Key 8
    sp_key = 8;
    ht = (HashTable *)func_00206588(config, 8, NULL);
    sp_ht = ht;
    bucket_count = (u32)((u8 *)ht->bucket_end - (u8 *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != NULL && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != NULL) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    sp20 = 0;
    if (sp_entry == NULL) {
        sp_val1 = 0;
        sp_val2 = 0;
    } else {
        sp_val1 = sp_ht->values[sp_entry->value[0] * 2];
        sp_val2 = sp_ht->values[sp_entry->value[0] * 2 + 1];
    }

    // Key 9
    sp_key = 9;
    ht = (HashTable *)func_00206588(config, 9, NULL);
    sp_ht = ht;
    bucket_count = (u32)((u8 *)ht->bucket_end - (u8 *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != NULL && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != NULL) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    sp24 = 0;
    if (sp_entry == NULL) {
        sp30[0] = 0.0f;
        sp30[1] = 0.0f;
    } else {
        sp30[0] = *(f32 *)&sp_ht->values[sp_entry->value[0] * 2];
        sp30[1] = *(f32 *)&sp_ht->values[sp_entry->value[0] * 2 + 1];
    }

    // Key 0xA
    sp_key = 0xA;
    ht = (HashTable *)func_00206588(config, 0xA, NULL);
    sp_ht = ht;
    bucket_count = (u32)((u8 *)ht->bucket_end - (u8 *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != NULL && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != NULL) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    if (sp_entry == NULL) {
        sp40 = 0.0f;
        sp10_0 = 0;
    } else {
        sp40 = *(f32 *)&sp_ht->values[sp_entry->value[0] * 2];
        sp10_0 = sp_ht->values[sp_entry->value[0] * 2 + 1];
    }

    // Matrix math
    m = config->m;
    unk10 = arg0->unk_10;
    unk14 = arg0->unk_14;

    f3 = m[12];
    f1 = m[1];
    f0 = m[2];
    temp = (s32)sp30[0] + (s32)(sp30[1] * unk10) + (s32)sp40;
    idx = temp / 3;
    idx2 = temp % 3;
    idx3 = (idx2 + (idx2 >> 31)) >> 1;

    if (unk14 != 0) {
        m[8] = m[9] = m[10] = m[11] = 0.0f;
        m[12] = m[13] = m[14] = m[15] = 0.0f;
        m[4] = m[5] = m[6] = m[7] = 0.0f;
        m[0] = m[1] = m[2] = m[3] = 0.0f;

        m[0] = 1.0f;
        m[5] = 1.0f;
        m[10] = 1.0f;
        m[15] = 1.0f;

        f4 = (f32)idx3;
        m[12] = f3 + f4;
        m[13] = f1;
        m[14] = f0;
    } else {
        m[12] = f3 - (f32)idx3;
        m[13] = f1;
        m[14] = f0;
    }

    id = func_001E4280();
    func_001D4040(sp50, D_0044C1D8);
    func_001E3D10(id, sp50, unk14);

    id = func_001E4280();
    func_001D4040(sp50, D_0044C268);
    avg = (sp30[0] + sp30[1] + sp40) / 3.0f;
    func_001E3E90(id, sp50, avg);

    id = func_001E4280();
    func_001D4040(sp50, D_0044C280);
    func_001E3E90(id, sp50, (f32)(temp - (s32)sp30[0] - (s32)sp40));

    id = func_001E4280();
    func_001D4040(sp50, D_0044C298);
    func_001E40A0(id, sp50, &sp10_0);
}
