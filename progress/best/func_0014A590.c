extern void func_002060F8(void *);
extern void func_00205CE0(void *, s32);
extern void *func_00206588(void *);
extern s32 func_001E4280(void);
extern void func_001D4040(float *, const char *);
extern void func_001E3D10(s32, float *, s32);
extern void func_001E3E90(s32, float *, float);
extern void func_001E40A0(s32, float *, void *);
extern const char D_0044C1D8[];
extern const char D_0044C268[];
extern const char D_0044C280[];
extern const char D_0044C298[];

typedef struct HashEntry {
    struct HashEntry *next;
    unsigned short key;
    unsigned short pad;
    int value[2];
} HashEntry;

typedef struct HashTable {
    unsigned char pad_00[0x4];
    HashEntry **buckets;
    HashEntry *bucket_end;
    unsigned char pad_10[0x4];
    int *values;
} HashTable;

typedef struct Config {
    unsigned char pad_00[0x20];
    float m[16];
} Config;

typedef struct Arg0 {
    unsigned char pad_00[0x10];
    int unk_10;
    int unk_14;
} Arg0;

typedef struct Arg1 {
    unsigned char pad_00[0x4C];
    Config *config;
} Arg1;

void func_0014A590(Arg0 *arg0, Arg1 *arg1) {
    Config *config;
    int i;
    HashTable *ht;
    HashEntry *entry;
    int val1, val2;
    float sp30[2];
    float sp40;
    int sp10_0;
    float *m;
    int unk10;
    int unk14;
    float f3, f1, f0;
    int temp;
    int idx3;
    int id;
    float avg;
    float sp50[4];
    unsigned int bucket_count;
    int sp_key;
    HashTable *sp_ht;
    HashEntry *sp_entry;
    int sp_val1;
    int sp_val2;

    config = arg1->config;
    if (config == 0) {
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

    sp_key = 8;
    ht = (HashTable *)func_00206588(config);
    sp_ht = ht;
    bucket_count = (unsigned int)((unsigned char *)ht->bucket_end - (unsigned char *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != 0 && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != 0) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    if (sp_entry == 0) { sp_val1 = 0; sp_val2 = 0; } else { sp_val1 = sp_ht->values[sp_entry->value[0] * 2]; sp_val2 = sp_ht->values[sp_entry->value[0] * 2 + 1]; }

    sp_key = 9;
    ht = (HashTable *)func_00206588(config);
    sp_ht = ht;
    bucket_count = (unsigned int)((unsigned char *)ht->bucket_end - (unsigned char *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != 0 && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != 0) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    if (sp_entry == 0) { sp30[0] = 0.0f; sp30[1] = 0.0f; } else { sp30[0] = *(float *)&sp_ht->values[sp_entry->value[0] * 2]; sp30[1] = *(float *)&sp_ht->values[sp_entry->value[0] * 2 + 1]; }

    sp_key = 0xA;
    ht = (HashTable *)func_00206588(config);
    sp_ht = ht;
    bucket_count = (unsigned int)((unsigned char *)ht->bucket_end - (unsigned char *)ht->buckets) / 4;
    entry = ht->buckets[sp_key % bucket_count];
    sp_entry = entry;
    if (entry != 0 && (entry->key ^ sp_key) != 0) {
        entry = entry->next;
        while (entry != 0) {
            if (entry->key == sp_key) break;
            entry = entry->next;
        }
        sp_entry = entry;
    }
    if (sp_entry == 0) { sp40 = 0.0f; sp10_0 = 0; } else { sp40 = *(float *)&sp_ht->values[sp_entry->value[0] * 2]; sp10_0 = sp_ht->values[sp_entry->value[0] * 2 + 1]; }

    m = config->m;
    unk10 = arg0->unk_10;
    unk14 = arg0->unk_14;

    f3 = m[12];
    f1 = m[13];
    f0 = m[14];
    temp = (int)sp30[0] + (int)(sp30[1] * unk10) + (int)sp40;
    idx3 = temp / 3;

    if (unk14 != 0) {
        m[7] = 0.0f; m[4] = 1.0f; m[5] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[2] = 0.0f; m[3] = 0.0f;
        m[8] = 0.0f; m[9] = 1.0f; m[11] = 0.0f;
        m[0] = 0.0f; m[10] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;
        /* not accurate */
    } else {
        m[12] = f3 - (float)idx3;
        m[13] = f1;
        m[14] = f0;
    }

    id = func_001E4280();
    func_001D4040(sp50, D_0044C1D8);
    func_001E3D10(id, sp50, unk14);

    id = func_001E4280();
    func_001D4040(sp50, D_0044C268);
    avg = (float)idx3;
    func_001E3E90(id, sp50, avg);

    id = func_001E4280();
    func_001D4040(sp50, D_0044C280);
    func_001E3E90(id, sp50, (float)(temp - (int)sp30[0] - (int)sp40));

    id = func_001E4280();
    func_001D4040(sp50, D_0044C298);
    func_001E40A0(id, sp50, &sp10_0);
}
