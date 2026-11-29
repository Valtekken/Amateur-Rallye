typedef struct HashEntry {
    struct HashEntry *next;
    s16 key;
    s32 unk4;
    s32 unk6;
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
} HashEntry;

typedef struct HashTable {
    HashEntry **buckets;
    s32 bucket_count;
    s32 unk8;
    void *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} HashTable;

typedef struct Arg0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
} Arg0;

typedef struct Arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    HashTable *unk4C;
} Arg1;

extern void *func_0017E620(void);
extern void func_001D4810(void **, s32);
extern void func_002062A8(s32, void *);
extern HashEntry *func_00206588_1(HashTable *);
extern HashEntry *func_00206588_4(HashTable *, HashEntry *, s32 *, s32 *);
extern void func_002068C0(HashEntry *, void *, s32 *, s32 *);
extern s32 func_00296530(s32, void *);
extern s32 func_00296710(void);
extern void func_0029A568(s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32);
extern s32 func_0029A658(void);
extern char D_004472C8[];

void func_0011C070(Arg0 *arg0, Arg1 *arg1) {
    volatile char pad[0x30];
    Arg0 *a0 = arg0;
    Arg1 *a1 = arg1;
    s32 sp10 = 0;
    s32 sp14 = 0;
    s16 sp20 = 0;
    s32 sp30 = 0;
    s32 sp34 = 0;
    s32 sp40 = 0;
    s32 sp44 = 0;
    s32 sp48 = 0;
    s32 sp4C = 0;
    s32 sp50 = 0;
    s32 sp54 = 0;
    s32 sp58 = 0;
    s32 sp5C = 0;
    s32 sp60 = 0;
    s32 sp64 = 0;
    s32 sp68 = 0;
    s32 sp6C = 0;
    s32 sp70 = 0;
    s32 *sp74 = &sp58;
    s32 *sp78 = &sp5C;
    
    HashEntry *var_3;
    HashEntry *var_5;
    HashEntry *var_5_2;
    HashEntry *var_5_3;
    HashEntry *var_5_4;
    HashEntry *temp_2;
    HashEntry *temp_3;
    HashEntry *temp_5;
    HashEntry *temp_6;
    HashEntry *temp_6_2;
    HashEntry *temp_6_3;
    HashEntry *temp_6_4;
    HashTable *temp_17;
    HashEntry *temp_2_3;
    HashEntry *temp_2_5;
    HashEntry *temp_2_7;
    HashEntry *temp_2_9;
    void **temp_2_11;
    s32 (*temp_6_5)(void *, s32, void *);
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    s32 temp_2_2;
    s32 temp_2_4;
    s32 temp_2_6;
    s32 temp_2_8;
    s32 temp_2_10;
    s32 temp_5_2;
    s32 temp_5_3;
    s32 temp_5_4;
    s32 temp_5_5;
    s32 temp_5_6;
    s32 temp_3_2;

    if (func_00296530(func_00296710(), a1) != 0 && a0->unkC != 0) {
        sp40 = 0;
        sp44 = 0;
        sp48 = 0;
        sp50 = 0;
        sp4C = 0;
        sp58 = 0;
        sp5C = 0;
        
        if (a0->unk2C != 0) {
            func_002062A8(a1->unk4C->bucket_count, (void *)((u8 *)a0 + 0x2C));
            
            temp_2 = func_00206588_1(a1->unk4C);
            if (temp_2 != NULL) {
                temp_5 = temp_2;
                temp_3 = temp_5->next;
                temp_2_2 = (s32)temp_5->unk8;
                sp20 = 0;
                sp74 = &sp58;
                var_3 = temp_3;
                sp78 = &sp5C;
                
                if (var_3 != NULL && var_3->unk4 != 0) {
                    do {
                        var_3 = var_3->next;
                    } while (var_3 != NULL && var_3->unk4 != 0);
                }
                
                sp10 = (s32)var_3;
                sp14 = (s32)temp_5;
                sp30 = 0;
                sp34 = (s32)temp_5;
                
                if (var_3 == NULL) {
                    sp40 = 0;
                    sp44 = 0;
                } else {
                    temp_4 = var_3->unk6 * 8;
                    sp40 = *(s32 *)((u8 *)temp_5->unk14 + temp_4);
                    sp44 = *(s32 *)((u8 *)temp_5->unk14 + temp_4 + 4);
                }
                
                temp_2_3 = func_00206588_4(a1->unk4C, temp_5, &sp40, &sp44);
                temp_6 = temp_2_3;
                temp_5_2 = (s32)temp_6->unk4;
                temp_2_4 = (s32)temp_6->unk8;
                sp20 = 1;
                
                var_5 = *(HashEntry **)((u8 *)temp_5_2 + ((1 % ((temp_2_4 - temp_5_2) >> 2)) * 4));
                if (var_5 != NULL && (var_5->unk4 ^ 1) != 0) {
                    do {
                        var_5 = var_5->next;
                    } while (var_5 != NULL && var_5->unk4 != 1);
                }
                
                sp10 = (s32)var_5;
                sp14 = (s32)temp_6;
                sp30 = 0;
                sp34 = (s32)temp_6;
                
                if (var_5 == NULL) {
                    sp48 = 0;
                    sp4C = 0;
                } else {
                    temp_4_2 = var_5->unk6 * 8;
                    sp48 = *(s32 *)((u8 *)temp_6->unk14 + temp_4_2);
                    sp4C = *(s32 *)((u8 *)temp_6->unk14 + temp_4_2 + 4);
                }
                
                temp_2_5 = func_00206588_4(a1->unk4C, var_5, &sp48, &sp4C);
                temp_6_2 = temp_2_5;
                temp_5_3 = (s32)temp_6_2->unk4;
                temp_2_6 = (s32)temp_6_2->unk8;
                sp20 = 2;
                
                var_5_2 = *(HashEntry **)((u8 *)temp_5_3 + ((2 % ((temp_2_6 - temp_5_3) >> 2)) * 4));
                if (var_5_2 != NULL && (var_5_2->unk4 ^ 2) != 0) {
                    do {
                        var_5_2 = var_5_2->next;
                    } while (var_5_2 != NULL && var_5_2->unk4 != 2);
                }
                
                sp10 = (s32)var_5_2;
                sp14 = (s32)temp_6_2;
                sp30 = 0;
                sp34 = (s32)temp_6_2;
                
                if (var_5_2 == NULL) {
                    sp50 = 0;
                    sp4C = 0;
                } else {
                    temp_4_3 = var_5_2->unk6 * 8;
                    sp50 = *(s32 *)((u8 *)temp_6_2->unk14 + temp_4_3);
                    sp4C = *(s32 *)((u8 *)temp_6_2->unk14 + temp_4_3 + 4);
                }
                
                temp_2_7 = func_00206588_4(a1->unk4C, var_5_2, &sp50, &sp4C);
                temp_6_3 = temp_2_7;
                temp_5_4 = (s32)temp_6_3->unk4;
                temp_2_8 = (s32)temp_6_3->unk8;
                sp20 = 3;
                
                var_5_3 = *(HashEntry **)((u8 *)temp_5_4 + ((3 % ((temp_2_8 - temp_5_4) >> 2)) * 4));
                if (var_5_3 != NULL && (var_5_3->unk4 ^ 3) != 0) {
                    do {
                        var_5_3 = var_5_3->next;
                    } while (var_5_3 != NULL && var_5_3->unk4 != 3);
                }
                
                sp10 = (s32)var_5_3;
                sp14 = (s32)temp_6_3;
                sp30 = 0;
                sp34 = (s32)temp_6_3;
                
                if (var_5_3 == NULL) {
                    sp54 = 0;
                    *sp74 = 0;
                } else {
                    temp_4_4 = var_5_3->unk6 * 8;
                    sp54 = *(s32 *)((u8 *)temp_6_3->unk14 + temp_4_4);
                    *sp74 = *(s32 *)((u8 *)temp_6_3->unk14 + temp_4_4 + 4);
                }
                
                temp_2_9 = func_00206588_4(a1->unk4C, var_5_3, &sp54, sp74);
                temp_6_4 = temp_2_9;
                temp_5_5 = (s32)temp_6_4->unk4;
                temp_2_10 = (s32)temp_6_4->unk8;
                sp20 = 6;
                
                var_5_4 = *(HashEntry **)((u8 *)temp_5_5 + ((6 % ((temp_2_10 - temp_5_5) >> 2)) * 4));
                if (var_5_4 != NULL && (var_5_4->unk4 ^ 6) != 0) {
                    do {
                        var_5_4 = var_5_4->next;
                    } while (var_5_4 != NULL && var_5_4->unk4 != 6);
                }
                
                sp10 = (s32)var_5_4;
                sp14 = (s32)temp_6_4;
                sp30 = 0;
                sp34 = (s32)temp_6_4;
                
                if (var_5_4 == NULL) {
                    sp54 = 0;
                    *sp78 = 0;
                } else {
                    temp_4_5 = var_5_4->unk6 * 8;
                    sp54 = *(s32 *)((u8 *)temp_6_4->unk14 + temp_4_5);
                    *sp78 = *(s32 *)((u8 *)temp_6_4->unk14 + temp_4_5 + 4);
                }
            }
            
            sp54 = sp40 + sp48 * a0->unk48 + sp50;
            sp4C = sp44 + sp58 * a0->unk4C + sp5C;
        }
        
        sp60 = 0;
        sp64 = 0;
        temp_17 = a1->unk4C;
        temp_2_11 = func_0017E620();
        temp_3_2 = *(s32 *)temp_2_11;
        temp_6_5 = *(s32 (*)(void *, s32, void *))((u8 *)temp_3_2 + 0x34);
        temp_5_6 = temp_6_5((void *)((u8 *)temp_2_11 + *(s16 *)((u8 *)temp_3_2 + 0x30)), a0->unkC, temp_6_5);
        
        sp10 = 0;
        func_001D4810((void **)&sp10, temp_5_6);
        func_002062A8((s32)temp_17, (void *)&sp10);
        
        if (func_00206588_1(a1->unk4C) != NULL) {
            func_002068C0(func_00206588_1((HashTable *)temp_17), (void *)a0->unk34, &sp60, &sp64);
            sp68 = 0;
            func_002068C0(func_00206588_1((HashTable *)temp_17), &D_004472C8, &sp68, &sp64);
        }
        
        sp6C = 0;
        sp70 = 0;
        func_0029A568(func_0029A658(), &sp6C, &sp70, sp60, sp64, a0->unk20, a0->unk24, sp54, sp4C);
        a0->unk18 = sp6C;
        a0->unk1C = sp70;
    }
}
